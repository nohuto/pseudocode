/*
 * XREFs of _ExtractVersionResource16W @ 0x1800AB668
 * Callers:
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     _ExtractVersionResource16WByHandle @ 0x180122E60 (_ExtractVersionResource16WByHandle.c)
 */

__int64 __fastcall ExtractVersionResource16W(const WCHAR *a1)
{
  HANDLE FileW; // rax
  void *v2; // rsi
  unsigned int VersionResource16WByHandle; // edi
  DWORD LastError; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW);
  LastError = GetLastError();
  CloseHandle(v2);
  SetLastError_0(LastError);
  return VersionResource16WByHandle;
}
