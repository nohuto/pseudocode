/*
 * XREFs of sub_18012A128 @ 0x18012A128
 * Callers:
 *     sub_18012A014 @ 0x18012A014 (sub_18012A014.c)
 *     sub_18012A570 @ 0x18012A570 (sub_18012A570.c)
 * Callees:
 *     ReadFile @ 0x18002BDB0 (ReadFile.c)
 *     SetFilePointer @ 0x18004C2E0 (SetFilePointer.c)
 */

__int64 __fastcall sub_18012A128(HANDLE hFile, LONG a2, void *a3, DWORD a4)
{
  unsigned int v7; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  if ( SetFilePointer(hFile, a2, 0LL, 0) != -1 && ReadFile(hFile, a3, a4, &NumberOfBytesRead, 0LL) )
    return a4 == NumberOfBytesRead;
  return v7;
}
