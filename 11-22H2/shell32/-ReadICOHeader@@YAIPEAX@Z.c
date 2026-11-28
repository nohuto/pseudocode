/*
 * XREFs of ?ReadICOHeader@@YAIPEAX@Z @ 0x1806974C0
 * Callers:
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18069799C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     ReadFile_0 @ 0x1800F0620 (ReadFile_0.c)
 */

__int64 __fastcall ReadICOHeader(HANDLE hFile)
{
  unsigned int v2; // ebx
  unsigned __int16 Buffer; // [rsp+58h] [rbp+28h] BYREF
  DWORD NumberOfBytesRead; // [rsp+60h] [rbp+30h] BYREF

  v2 = -1;
  if ( ReadFile_0(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2
    && !Buffer
    && ReadFile_0(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2
    && Buffer == 1
    && ReadFile_0(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2 )
  {
    return Buffer;
  }
  return v2;
}
