/*
 * XREFs of GetInstalledMUILanguages @ 0x1800949E8
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     QueryDosDeviceW @ 0x18001A050 (QueryDosDeviceW.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     InternalFindFirstFileExW @ 0x18005AA40 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18005B160 (FindClose.c)
 *     FindNextFileW @ 0x180094C80 (FindNextFileW.c)
 *     GetModuleFileNameW @ 0x1800B6880 (GetModuleFileNameW.c)
 *     GetLogicalDriveStringsW @ 0x1800DDA90 (GetLogicalDriveStringsW.c)
 *     __report_rangecheckfailure @ 0x180126ADC (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetInstalledMUILanguages(HMODULE Address, __int64 a2)
{
  char *v4; // r14
  BOOL NextFileW; // edi
  const wchar_t **Heap; // r13
  NTSTATUS v7; // ecx
  unsigned int v9; // eax
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  void *FirstFile; // rbx
  unsigned int v13; // eax
  PVOID v14; // rax
  wchar_t *v15; // rax
  int v16; // r12d
  WCHAR *v17; // r15
  WCHAR v18; // ax
  unsigned int v19; // eax
  __int64 v20; // rbx
  size_t v21; // rax
  size_t v22; // rdi
  const wchar_t *v23; // rbx
  size_t v24; // rax
  int Length; // [rsp+20h] [rbp-E0h]
  DWORD Lcid; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh]
  PVOID pFileNamePrt; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DeviceName[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Filename[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR TargetPath[264]; // [rsp+4D0h] [rbp+3D0h] BYREF
  WCHAR Buffer[520]; // [rsp+6E0h] [rbp+5E0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  Lcid = 0;
  v4 = 0LL;
  pFileNamePrt = 0LL;
  DestinationString = 0LL;
  NextFileW = 1;
  v28 = 1;
  if ( !Address || !a2 )
  {
    v7 = -1073741811;
    goto LABEL_7;
  }
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    if ( LdrGetFileNameFromLoadAsDataTable(Address, &pFileNamePrt) >= 0 )
    {
      v9 = wcslen((const wchar_t *)pFileNamePrt);
      if ( v9 < 0x104 )
      {
        v10 = v9;
        memcpy_0(Filename, pFileNamePrt, v10 * 2);
        if ( v10 >= 260 )
          _report_rangecheckfailure();
        Filename[v10] = 0;
        goto LABEL_26;
      }
    }
    goto LABEL_5;
  }
  if ( !GetModuleFileNameW(Address, Filename, 0x104u) )
  {
LABEL_5:
    ResultLength = 0LL;
    Heap = (const wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x228uLL);
    if ( !Heap )
      goto LABEL_6;
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           Address,
           MemoryMappedFilenameInformation,
           Heap,
           0x228uLL,
           &ResultLength) < 0 )
      goto LABEL_13;
    v4 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned __int16 *)Heap);
    if ( v4 )
    {
      Buffer[0] = 0;
      if ( GetLogicalDriveStringsW(0x207u, Buffer) )
      {
        v16 = 0;
        v17 = Buffer;
        v18 = Buffer[0];
        wcscpy(DeviceName, L" :");
        do
        {
          DeviceName[0] = v18;
          if ( QueryDosDeviceW(DeviceName, TargetPath, 0x104u) )
          {
            v19 = wcslen(TargetPath);
            if ( v19 >= 0x104 )
              goto LABEL_43;
            v20 = v19;
            if ( _wcsnicmp(Heap[1], TargetPath, v19) )
            {
              v16 = 0;
            }
            else
            {
              v16 = 1;
              v21 = wcslen(DeviceName);
              memcpy_0(v4, DeviceName, 2 * v21);
              v22 = *(unsigned __int16 *)Heap - 2 * v20;
              v23 = &Heap[1][v20];
              v24 = wcslen(DeviceName);
              memcpy_0(&v4[2 * v24], v23, v22);
            }
          }
          while ( *v17++ )
            ;
          if ( v16 )
            break;
          v18 = *v17;
        }
        while ( *v17 );
        NextFileW = v28;
      }
      v15 = wcsrchr((const wchar_t *)v4, 0x5Cu);
      if ( v15 )
        goto LABEL_42;
LABEL_43:
      v7 = -1073741672;
    }
    else
    {
LABEL_6:
      v7 = -1073741801;
    }
LABEL_7:
    BaseSetLastNTError(v7);
    return 0LL;
  }
LABEL_26:
  v15 = wcsrchr(Filename, 0x5Cu);
  v4 = (char *)Filename;
LABEL_42:
  *(_DWORD *)(v15 + 1) = 42;
LABEL_13:
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = (void *)InternalFindFirstFileExW((PCWSTR)v4, 0, (__int64)&FindFileData, 0, Length, 0);
  if ( FirstFile == (void *)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent(v11);
    return 0LL;
  }
  while ( NextFileW )
  {
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
      if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        v13 = *(_DWORD *)(a2 + 4);
        if ( *(_DWORD *)a2 >= v13 )
        {
          v14 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a2 + 8), 2LL * (v13 + 32));
          if ( !v14 )
          {
            BaseSetLastNTError(-1073741801);
            FindClose(FirstFile);
            return 0LL;
          }
          *(_DWORD *)(a2 + 4) += 32;
          *(_QWORD *)(a2 + 8) = v14;
        }
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * (unsigned int)(*(_DWORD *)a2)++) = Lcid;
      }
    }
    NextFileW = FindNextFileW(FirstFile, &FindFileData);
  }
  FindClose(FirstFile);
  return 1LL;
}
