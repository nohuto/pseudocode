/*
 * XREFs of CreateFileForWrite @ 0x1802DFFBC
 * Callers:
 *     CreateIndexedFileForWrite @ 0x1802E00B8 (CreateIndexedFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802E0358 (CreateZipFromDirectory.c)
 * Callees:
 *     free @ 0x180169318 (free.c)
 *     PathCreateDirectory @ 0x1802E1DEC (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802E1F90 (PathDecompose.c)
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 */

__int64 __fastcall CreateFileForWrite(LPCWSTR lpFileName, _QWORD *a2)
{
  void *v2; // rdi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int Directory; // eax
  __int64 v9; // rdx
  HANDLE FileW; // rax
  signed int LastError; // eax
  void *Block; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  Block = 0LL;
  if ( !lpFileName || !a2 )
  {
    v7 = -2147024809;
    goto LABEL_13;
  }
  v5 = PathDecompose(lpFileName, &Block);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v2 = Block;
    if ( Block )
    {
      Directory = PathCreateDirectory(Block);
      v7 = Directory;
      if ( Directory < 0 )
      {
        v9 = (unsigned int)Directory;
LABEL_14:
        LogErrorFxn(lpFileName, v9);
        goto LABEL_15;
      }
    }
    FileW = CreateFileW(lpFileName, 0xC0000000, 0, 0LL, 1u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      *a2 = FileW;
      v7 = 0;
      goto LABEL_15;
    }
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_13:
    v9 = v7;
    goto LABEL_14;
  }
  LogErrorFxn(v6, (unsigned int)v5);
  v2 = Block;
LABEL_15:
  free(v2);
  return v7;
}
