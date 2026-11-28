/*
 * XREFs of FileInUse @ 0x1800F5EF8
 * Callers:
 *     VerFindFileW @ 0x1800F6190 (VerFindFileW.c)
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 */

__int64 __fastcall FileInUse(const WCHAR *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rax

  v1 = 0;
  FileW = CreateFileW(a1, 0xC0000000, 0, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    return GetLastError() == 32;
  else
    CloseHandle(FileW);
  return v1;
}
