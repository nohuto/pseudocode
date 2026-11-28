/*
 * XREFs of FindFirstFileExA @ 0x180108C60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     InternalFindFirstFileExW @ 0x18005AA40 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18005B160 (FindClose.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall FindFirstFileExA(
        LPCSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  __int64 v10; // rcx
  void *FirstFile; // rbx
  __int128 v12; // xmm1
  int v13; // eax
  __int64 v14; // xmm0_8
  NTSTATUS v15; // edi
  int v17; // [rsp+20h] [rbp-E0h]
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v25[14]; // [rsp+294h] [rbp+194h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  memset_0(v21, 0, 0x250uLL);
  v18 = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return (HANDLE)-1LL;
  FirstFile = (void *)InternalFindFirstFileExW(
                        UnicodeString.Buffer,
                        fInfoLevelId,
                        (__int64)v21,
                        fSearchOp,
                        v17,
                        dwAdditionalFlags);
  if ( FirstFile == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v10);
  RtlFreeUnicodeString(&UnicodeString);
  if ( FirstFile == (void *)-1LL )
    return (HANDLE)-1LL;
  v12 = v21[1];
  v13 = v23;
  *(_OWORD *)lpFindFileData = v21[0];
  v14 = v22;
  *((_OWORD *)lpFindFileData + 1) = v12;
  *((_QWORD *)lpFindFileData + 4) = v14;
  *((_DWORD *)lpFindFileData + 10) = v13;
  RtlInitUnicodeString(&DestinationString, SourceString);
  *((_QWORD *)&v18 + 1) = (char *)lpFindFileData + 44;
  WORD1(v18) = 260;
  v15 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
          &v18,
          &DestinationString,
          0LL);
  if ( v15 < 0
    || (RtlInitUnicodeString(&DestinationString, v25),
        *((_QWORD *)&v18 + 1) = (char *)lpFindFileData + 304,
        WORD1(v18) = 14,
        v15 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
                &v18,
                &DestinationString,
                0LL),
        v15 < 0) )
  {
    FindClose(FirstFile);
    BaseSetLastNTError(v15);
    return (HANDLE)-1LL;
  }
  return FirstFile;
}
