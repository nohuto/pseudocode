/*
 * XREFs of sub_180155360 @ 0x180155360
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     SetFileTime @ 0x180080AC0 (SetFileTime.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 *     sub_1801550AC @ 0x1801550AC (sub_1801550AC.c)
 */

__int64 __fastcall sub_180155360(const FILETIME *a1, const WCHAR *a2, __int64 a3)
{
  char *FileW; // rax
  char *v6; // rbx
  unsigned int v7; // ebx
  unsigned int v9; // edi
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  char *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_BYTE *)a3 & 0x10) != 0 || !sub_1801550AC(a1, a1 + 1, (const FILETIME *)(a3 + 20)) )
    return 0LL;
  FileW = (char *)CreateFileW(a2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
  v11 = FileW;
  v6 = FileW;
  if ( FileW == (char *)-1LL )
  {
    v7 = sub_180151A60(
           retaddr,
           0x2Bu,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
           "CreateFileW %ws",
           a2);
    sub_1800B6CD4((void **)&v11);
    return v7;
  }
  if ( SetFileTime(FileW, 0LL, 0LL, a1 + 2) )
  {
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    return 0LL;
  }
  v9 = sub_180151A60(
         retaddr,
         0x2Du,
         (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
         "SetFileTime %ws",
         a2);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v9;
}
