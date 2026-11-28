/*
 * XREFs of _ExtractVersionResource16W @ 0x18008715C
 * Callers:
 *     GetFileVersionInfoExW @ 0x180088F80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800891D0 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     _ExtractVersionResource16WByHandle @ 0x180086E1C (_ExtractVersionResource16WByHandle.c)
 */

__int64 __fastcall ExtractVersionResource16W(const WCHAR *a1, _QWORD *a2)
{
  HANDLE FileW; // rax
  void *v4; // rsi
  unsigned int VersionResource16WByHandle; // edi
  DWORD LastError; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v4 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW, a2);
  LastError = GetLastError();
  CloseHandle(v4);
  SetLastError_0(LastError);
  return VersionResource16WByHandle;
}
