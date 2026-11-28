/*
 * XREFs of ?GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x1805787A0
 * Callers:
 *     IsSameFile @ 0x180578834 (IsSameFile.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

__int64 __fastcall GetFileInfoByHandle(const unsigned __int16 *a1, struct _BY_HANDLE_FILE_INFORMATION *a2)
{
  unsigned int Error; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi

  Error = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
  v5 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    if ( !GetFileInformationByHandle(FileW, a2) )
      Error = ResultFromKnownLastError();
    CloseHandle(v5);
  }
  return Error;
}
