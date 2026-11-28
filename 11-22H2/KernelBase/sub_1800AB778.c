/*
 * XREFs of sub_1800AB778 @ 0x1800AB778
 * Callers:
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18012A570 @ 0x18012A570 (sub_18012A570.c)
 */

__int64 __fastcall sub_1800AB778(const WCHAR *a1)
{
  HANDLE FileW; // rax
  void *v2; // rsi
  unsigned int v4; // edi
  ULONG LastError; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  v4 = sub_18012A570(FileW);
  LastError = GetLastError();
  CloseHandle(v2);
  RtlSetLastWin32Error(LastError);
  return v4;
}
