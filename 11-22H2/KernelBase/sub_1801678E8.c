/*
 * XREFs of sub_1801678E8 @ 0x1801678E8
 * Callers:
 *     sub_180166EB4 @ 0x180166EB4 (sub_180166EB4.c)
 *     sub_1801682F0 @ 0x1801682F0 (sub_1801682F0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     GetFileInformationByHandleEx @ 0x18004F210 (GetFileInformationByHandleEx.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_1801678E8(LPCWSTR lpFileName, LPVOID lpFileInformation, _BYTE *a3)
{
  char *FileW; // rbx
  int v7; // r9d
  unsigned int v8; // ebx
  signed int v10; // edi
  signed int LastError; // eax
  unsigned int v12; // esi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  if ( !lpFileName || !PathFileExistsW(lpFileName) )
    return 0LL;
  FileW = (char *)CreateFileW(lpFileName, 0, 7u, 0LL, 3u, 0x80u, 0LL);
  v14 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v8 = sub_180139DD0(
           (int)retaddr,
           514,
           (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
           v7);
    sub_180013F34(&v14);
    return v8;
  }
  if ( GetFileInformationByHandleEx(FileW, FileIdInfo, lpFileInformation, 0x18u) )
  {
    v10 = 0;
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    v12 = -2147024809;
    if ( v10 == -2147024809 )
      goto LABEL_12;
  }
  if ( v10 >= 0 )
  {
    *a3 = 1;
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    return 0LL;
  }
  sub_180013598((int)retaddr, 968, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\filesystem.h", v10);
  v12 = v10;
LABEL_12:
  sub_180013598((int)retaddr, 515, (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp", v12);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return v12;
}
