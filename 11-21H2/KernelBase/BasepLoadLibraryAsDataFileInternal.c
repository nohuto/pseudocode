/*
 * XREFs of BasepLoadLibraryAsDataFileInternal @ 0x18003F0D0
 * Callers:
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 * Callees:
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     CreateFileMappingNumaW @ 0x180052750 (CreateFileMappingNumaW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     BasepTrackDataFileHandle @ 0x1801420F4 (BasepTrackDataFileHandle.c)
 */

__int64 __fastcall BasepLoadLibraryAsDataFileInternal(
        PUNICODE_STRING FileNameString,
        PCWSTR SourceString,
        WCHAR *a3,
        char a4,
        PVOID *DllHandle)
{
  char v5; // si
  NTSTATUS v10; // eax
  NTSTATUS DllHandleByName; // ebx
  PWCH v12; // rdx
  char v13; // cl
  __int64 Length; // r8
  PWCH v15; // rax
  WCHAR v16; // cx
  unsigned int v17; // ebx
  _UNICODE_STRING *p_BaseDllName; // rcx
  PWCH v19; // rax
  USHORT v20; // cx
  const WCHAR *Buffer; // rcx
  HANDLE FileW; // rsi
  ULONG v24; // eax
  void *v25; // rdi
  HANDLE v26; // rax
  HANDLE FileMappingNumaW; // rax
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  PUNICODE_STRING FullNameOut; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE SectionHandle; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  PVOID Context; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING StaticString; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING BaseDllName; // [rsp+A8h] [rbp-58h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING PathString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  char v40; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  StaticString.Buffer = (PWCH)&v40;
  *(_DWORD *)&StaticString.Length = 0x1000000;
  UnicodeString = 0LL;
  v10 = RtlDosApplyFileIsolationRedirection_Ustr(
          1u,
          FileNameString,
          (PUNICODE_STRING)&DefaultExtension,
          &StaticString,
          &UnicodeString,
          &FullNameOut,
          0LL,
          0LL,
          0LL);
  DllHandleByName = v10;
  if ( v10 >= 0 )
  {
    DllHandleByName = LdrGetDllHandleByName(0LL, FullNameOut, DllHandle);
    if ( DllHandleByName != -1073741515 )
      goto LABEL_47;
LABEL_32:
    Buffer = FullNameOut->Buffer;
    if ( (a4 & 0x20) != 0 )
    {
      FileW = CreateFileW(Buffer, 0xA0000000, 5u, 0LL, 3u, 0, 0LL);
      if ( FileW != (HANDLE)-1LL )
        goto LABEL_34;
      DllHandleByName = NtCurrentTeb()->LastStatusValue;
      if ( DllHandleByName != -1073741809 )
      {
        FileW = CreateFileW(FullNameOut->Buffer, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
LABEL_34:
          if ( (NtCurrentPeb()->BitField & 2) == 0 || (a4 & 0x42) != 0 )
            v24 = 285212672;
          else
            v24 = 0x1000000;
          DllHandleByName = NtCreateSection(&SectionHandle, 5u, 0LL, 0LL, 2u, v24, FileW);
          if ( DllHandleByName < 0 )
            goto LABEL_46;
          BaseAddress = 0LL;
          ViewSize = 0LL;
          DllHandleByName = NtMapViewOfSection(
                              SectionHandle,
                              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                              &BaseAddress,
                              0LL,
                              0LL,
                              0LL,
                              &ViewSize,
                              ViewShare,
                              0x40000u,
                              2u);
          if ( DllHandleByName < 0 )
            goto LABEL_45;
          DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
          if ( DllHandleByName >= 0 )
          {
            DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
            if ( DllHandleByName == -1073741515 )
            {
              NtClose(SectionHandle);
              NtClose(FileW);
              v25 = (void *)((unsigned __int64)BaseAddress | 2);
LABEL_41:
              Context = 0LL;
              RtlGetActiveActivationContext(&Context);
              LdrAddLoadAsDataTable(v25, FullNameOut->Buffer, ViewSize, 0LL, (PACTIVATION_CONTEXT)Context);
              if ( UnicodeString.Buffer )
                RtlFreeUnicodeString(&UnicodeString);
              *DllHandle = v25;
              return 0;
            }
          }
          goto LABEL_44;
        }
        goto LABEL_64;
      }
LABEL_47:
      if ( UnicodeString.Buffer )
        RtlFreeUnicodeString(&UnicodeString);
      return (unsigned int)DllHandleByName;
    }
    v26 = CreateFileW(Buffer, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    FileW = v26;
    if ( v26 == (HANDLE)-1LL )
    {
LABEL_64:
      DllHandleByName = NtCurrentTeb()->LastStatusValue;
      goto LABEL_47;
    }
    FileMappingNumaW = CreateFileMappingNumaW(v26, 0LL, 2u, 0, 0, 0LL, 0xFFFFFFFF);
    SectionHandle = FileMappingNumaW;
    if ( !FileMappingNumaW )
    {
      DllHandleByName = NtCurrentTeb()->LastStatusValue;
      goto LABEL_46;
    }
    BaseAddress = 0LL;
    ViewSize = 0LL;
    DllHandleByName = NtMapViewOfSection(
                        FileMappingNumaW,
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &BaseAddress,
                        0LL,
                        0LL,
                        0LL,
                        &ViewSize,
                        ViewShare,
                        0,
                        2u);
    if ( DllHandleByName < 0 )
    {
LABEL_45:
      NtClose(SectionHandle);
LABEL_46:
      NtClose(FileW);
      goto LABEL_47;
    }
    DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
    if ( DllHandleByName >= 0 )
    {
      DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
      if ( DllHandleByName == -1073741515 )
      {
        v25 = (void *)((unsigned __int64)BaseAddress | 1);
        if ( (a4 & 0x40) == 0 )
        {
          NtClose(FileW);
LABEL_59:
          NtClose(SectionHandle);
          goto LABEL_41;
        }
        DllHandleByName = BasepTrackDataFileHandle((unsigned __int64)BaseAddress | 1, FileW);
        if ( DllHandleByName >= 0 )
          goto LABEL_59;
      }
    }
LABEL_44:
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    goto LABEL_45;
  }
  if ( v10 != -1072365560 )
    return (unsigned int)DllHandleByName;
  v12 = FileNameString->Buffer;
  v13 = 0;
  Length = FileNameString->Length;
  v15 = (PWCH)((char *)v12 + Length - 2);
  if ( v15 >= v12 )
  {
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == 46 )
        break;
      if ( v16 == 47 || v16 == 92 )
        goto LABEL_24;
      if ( --v15 < v12 )
      {
        Destination.Buffer = 0LL;
        goto LABEL_9;
      }
    }
    v19 = v15 - 1;
    v13 = 1;
    if ( v19 < v12 )
      goto LABEL_68;
    while ( *v19 != 92 && *v19 != 47 )
    {
      if ( --v19 < v12 )
      {
        Destination.Buffer = 0LL;
        goto LABEL_17;
      }
    }
LABEL_24:
    v5 = 1;
LABEL_25:
    if ( !a3 )
      goto LABEL_26;
    DllHandleByName = RtlInitUnicodeStringEx(&PathString, a3);
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    a3 = 0LL;
    DllHandleByName = RtlDosSearchPath_Ustr(
                        6u,
                        &PathString,
                        FileNameString,
                        (PUNICODE_STRING)&DefaultExtension,
                        &StaticString,
                        &UnicodeString,
                        &FullNameOut,
                        0LL,
                        0LL);
    if ( DllHandleByName == -1073741809 )
    {
LABEL_26:
      DllHandleByName = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( DllHandleByName < 0 )
        return (unsigned int)DllHandleByName;
      DllHandleByName = RtlDosSearchPath_Ustr(
                          6u,
                          &DestinationString,
                          FileNameString,
                          (PUNICODE_STRING)&DefaultExtension,
                          &StaticString,
                          &UnicodeString,
                          &FullNameOut,
                          (PSIZE_T)a3,
                          (PSIZE_T)a3);
    }
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    if ( v5 )
    {
      DllHandleByName = LdrGetDllHandleByName(0LL, FullNameOut, DllHandle);
      if ( DllHandleByName != -1073741515 )
        goto LABEL_47;
    }
    goto LABEL_32;
  }
LABEL_68:
  Destination.Buffer = 0LL;
  if ( v13 )
  {
LABEL_17:
    v20 = _mm_cvtsi128_si32(*(__m128i *)FileNameString);
    BaseDllName = *FileNameString;
    for ( BaseDllName.Length = v20; v20 >= 2u; BaseDllName.Length = v20 )
    {
      if ( BaseDllName.Buffer[((unsigned __int64)v20 >> 1) - 1] != 46 )
        break;
      v20 -= 2;
    }
    p_BaseDllName = &BaseDllName;
  }
  else
  {
LABEL_9:
    v17 = Length + 10;
    if ( (unsigned int)(Length + 10) > 0xFFFE )
      return (unsigned int)-1073741562;
    Destination.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
    if ( !Destination.Buffer )
      return (unsigned int)-1073741801;
    Destination.MaximumLength = v17;
    Destination.Length = 0;
    RtlAppendUnicodeStringToString(&Destination, FileNameString);
    RtlAppendUnicodeStringToString(&Destination, &DefaultExtension);
    p_BaseDllName = &Destination;
  }
  FullNameOut = p_BaseDllName;
  DllHandleByName = LdrGetDllHandleByName(p_BaseDllName, 0LL, DllHandle);
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( DllHandleByName == -1073741515 )
    goto LABEL_25;
  return (unsigned int)DllHandleByName;
}
