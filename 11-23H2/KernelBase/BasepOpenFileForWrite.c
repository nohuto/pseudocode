/*
 * XREFs of BasepOpenFileForWrite @ 0x1801271E4
 * Callers:
 *     BasepOpenRestartableFile @ 0x1801273D4 (BasepOpenRestartableFile.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall BasepOpenFileForWrite(
        LPCWSTR lpFileName,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile,
        _DWORD *a4)
{
  __int64 v4; // rdi
  int v5; // esi
  HANDLE FileW; // rbx
  HANDLE v11; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-29h] BYREF
  _OWORD FileInformation[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v15; // [rsp+70h] [rbp+7h]

  v4 = -1LL;
  v15 = 0LL;
  v5 = 0;
  memset(FileInformation, 0, sizeof(FileInformation));
  IoStatusBlock = 0LL;
  if ( a4 )
    *a4 = 0;
  FileW = CreateFileW(lpFileName, 0xC0010000, 3u, 0LL, 3u, dwFlagsAndAttributes, hTemplateFile);
  if ( FileW == (HANDLE)-1LL )
  {
    if ( GetLastError() != 5 )
      return (__int64)FileW;
    if ( (dwFlagsAndAttributes & 1) == 0 )
      return (__int64)FileW;
    v11 = CreateFileW(lpFileName, 0x80000180, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v4 = (__int64)v11;
    if ( v11 == (HANDLE)-1LL )
      return (__int64)FileW;
    v5 = NtQueryInformationFile(v11, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v5 >= 0 && (v15 & 1) != 0 )
    {
      LODWORD(v15) = v15 & 0xFFFFFFFE;
      v5 = NtSetInformationFile((HANDLE)v4, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      if ( v5 >= 0 )
      {
        FileW = CreateFileW(lpFileName, 0xC0010000, 3u, 0LL, 3u, dwFlagsAndAttributes, hTemplateFile);
        if ( FileW != (HANDLE)-1LL )
        {
          LODWORD(v15) = v15 | 1;
          v5 = NtSetInformationFile((HANDLE)v4, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        }
      }
    }
  }
  if ( a4 )
    *a4 = 1;
  if ( v4 != -1 )
    CloseHandle((HANDLE)v4);
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    if ( FileW != (HANDLE)-1LL )
    {
      CloseHandle(FileW);
      return -1LL;
    }
  }
  return (__int64)FileW;
}
