/*
 * XREFs of BasepLoadLibraryAsDataFileInternal @ 0x1800217D0
 * Callers:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     BasepTrackDataFileHandle @ 0x1801824E4 (BasepTrackDataFileHandle.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepLoadLibraryAsDataFileInternal(
        _UNICODE_STRING *Source,
        PCWSTR SourceString,
        WCHAR *a3,
        char a4,
        PVOID *DllHandle)
{
  char v5; // di
  NTSTATUS v10; // eax
  NTSTATUS DllHandleByName; // ebx
  __int64 Length; // r8
  PWCH Buffer; // rdx
  __int16 *v14; // rax
  __int16 v15; // cx
  const WCHAR *v16; // rcx
  HANDLE v17; // rsi
  ULONG v18; // eax
  void *v19; // rdi
  USHORT v21; // cx
  _UNICODE_STRING *p_BaseDllName; // rcx
  HANDLE FileW; // rax
  int v24; // eax
  ULONG v25; // ecx
  unsigned int v26; // ebx
  PUNICODE_STRING FullNameOut; // [rsp+50h] [rbp-B0h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE SectionHandle; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-98h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING StaticString; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v34; // [rsp+A0h] [rbp-60h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Context; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING BaseDllName; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING PathString; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v40; // [rsp+E8h] [rbp-18h]
  __int128 v41; // [rsp+F8h] [rbp-8h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+118h] [rbp+18h]
  char v45; // [rsp+130h] [rbp+30h] BYREF

  v5 = 0;
  StaticString.Buffer = (PWCH)&v45;
  Context = 0LL;
  FullNameOut = 0LL;
  NtHeader = 0LL;
  SectionHandle = 0LL;
  *(_QWORD *)&StaticString.Length = 0x1000000LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  DestinationString = 0LL;
  PathString = 0LL;
  *(_OWORD *)P = 0LL;
  BaseDllName = 0LL;
  UnicodeString = 0LL;
  v10 = RtlDosApplyFileIsolationRedirection_Ustr(
          1u,
          Source,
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
      goto LABEL_37;
  }
  else
  {
    if ( v10 != -1072365560 )
      return (unsigned int)DllHandleByName;
    Length = Source->Length;
    Buffer = Source->Buffer;
    v14 = (__int16 *)((char *)Buffer + Length);
    while ( --v14 >= (__int16 *)Buffer )
    {
      v15 = *v14;
      if ( *v14 == 46 )
      {
        while ( --v14 >= (__int16 *)Buffer )
        {
          if ( *v14 == 47 || *v14 == 92 )
            goto LABEL_12;
        }
        v21 = _mm_cvtsi128_si32(*(__m128i *)Source);
        for ( BaseDllName = *Source; v21 >= 2u; BaseDllName.Length = v21 )
        {
          if ( BaseDllName.Buffer[((unsigned __int64)v21 >> 1) - 1] != 46 )
            break;
          v21 -= 2;
        }
        p_BaseDllName = &BaseDllName;
        goto LABEL_42;
      }
      if ( v15 == 47 )
      {
LABEL_12:
        v5 = 1;
        goto LABEL_13;
      }
      if ( v15 == 92 )
      {
        v5 = 1;
        goto LABEL_13;
      }
    }
    v26 = Length + 10;
    if ( (unsigned int)(Length + 10) > 0xFFFE )
      return (unsigned int)-1073741562;
    P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
    if ( !P[1] )
      return (unsigned int)-1073741801;
    WORD1(P[0]) = v26;
    LOWORD(P[0]) = 0;
    RtlAppendUnicodeStringToString((PUNICODE_STRING)P, Source);
    RtlAppendUnicodeStringToString((PUNICODE_STRING)P, &DefaultExtension);
    p_BaseDllName = (_UNICODE_STRING *)P;
LABEL_42:
    FullNameOut = p_BaseDllName;
    DllHandleByName = LdrGetDllHandleByName(p_BaseDllName, 0LL, DllHandle);
    if ( P[1] )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    if ( DllHandleByName != -1073741515 )
      return (unsigned int)DllHandleByName;
LABEL_13:
    if ( !a3 )
      goto LABEL_14;
    DllHandleByName = RtlInitUnicodeStringEx(&PathString, a3);
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    a3 = 0LL;
    DllHandleByName = RtlDosSearchPath_Ustr(
                        6u,
                        &PathString,
                        Source,
                        (PUNICODE_STRING)&DefaultExtension,
                        &StaticString,
                        &UnicodeString,
                        &FullNameOut,
                        0LL,
                        0LL);
    if ( DllHandleByName == -1073741809 )
    {
LABEL_14:
      DllHandleByName = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( DllHandleByName < 0 )
        return (unsigned int)DllHandleByName;
      DllHandleByName = RtlDosSearchPath_Ustr(
                          6u,
                          &DestinationString,
                          Source,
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
        goto LABEL_37;
    }
  }
  v16 = FullNameOut->Buffer;
  if ( (a4 & 0x20) == 0 )
  {
    FileW = CreateFileW(v16, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    v17 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
LABEL_73:
      DllHandleByName = NtCurrentTeb()->LastStatusValue;
      goto LABEL_37;
    }
    v42 = 0LL;
    v43 = 0;
    v34 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v44 = 0LL;
    v24 = NtCreateSection(&v34, 0xF0005u, 0LL, 0LL, 2u, 0x8000000u, FileW);
    if ( v24 < 0 )
    {
      if ( v24 == -1073740702 || (unsigned int)(v24 + 1073740674) <= 1 )
        v24 = LdrAppxHandleIntegrityFailure((unsigned int)v24);
      BaseSetLastNTError(v24);
    }
    else
    {
      if ( v24 == 0x40000000 )
        v25 = 183;
      else
        v25 = 0;
      RtlSetLastWin32Error(v25);
      SectionHandle = v34;
      if ( v34 )
      {
        DllHandleByName = NtMapViewOfSection(
                            v34,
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
          goto LABEL_35;
        DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
        if ( DllHandleByName >= 0 )
        {
          DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
          if ( DllHandleByName == -1073741515 )
          {
            v19 = (void *)((unsigned __int64)BaseAddress | 1);
            if ( (a4 & 0x40) == 0 )
            {
              NtClose(v17);
LABEL_56:
              NtClose(SectionHandle);
              goto LABEL_27;
            }
            DllHandleByName = BasepTrackDataFileHandle((unsigned __int64)BaseAddress | 1, v17);
            if ( DllHandleByName >= 0 )
              goto LABEL_56;
          }
        }
LABEL_34:
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
LABEL_35:
        NtClose(SectionHandle);
LABEL_36:
        NtClose(v17);
        goto LABEL_37;
      }
    }
    DllHandleByName = NtCurrentTeb()->LastStatusValue;
    goto LABEL_36;
  }
  v17 = CreateFileW(v16, 0xA0000000, 5u, 0LL, 3u, 0, 0LL);
  if ( v17 != (HANDLE)-1LL )
    goto LABEL_21;
  DllHandleByName = NtCurrentTeb()->LastStatusValue;
  if ( DllHandleByName != -1073741809 )
  {
    v17 = CreateFileW(FullNameOut->Buffer, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    if ( v17 != (HANDLE)-1LL )
    {
LABEL_21:
      v18 = 285212672;
      if ( (NtCurrentPeb()->BitField & 2) != 0 && (a4 & 0x42) == 0 )
        v18 = 0x1000000;
      DllHandleByName = NtCreateSection(&SectionHandle, 5u, 0LL, 0LL, 2u, v18, v17);
      if ( DllHandleByName < 0 )
        goto LABEL_36;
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
        goto LABEL_35;
      DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
      if ( DllHandleByName >= 0 )
      {
        DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
        if ( DllHandleByName == -1073741515 )
        {
          NtClose(SectionHandle);
          NtClose(v17);
          v19 = (void *)((unsigned __int64)BaseAddress | 2);
LABEL_27:
          RtlGetActiveActivationContext(&Context);
          LdrAddLoadAsDataTable(v19, FullNameOut->Buffer, ViewSize, 0LL, (PACTIVATION_CONTEXT)Context);
          if ( UnicodeString.Buffer )
            RtlFreeUnicodeString(&UnicodeString);
          *DllHandle = v19;
          return 0;
        }
      }
      goto LABEL_34;
    }
    goto LABEL_73;
  }
LABEL_37:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)DllHandleByName;
}
