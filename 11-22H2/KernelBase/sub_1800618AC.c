/*
 * XREFs of sub_1800618AC @ 0x1800618AC
 * Callers:
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     sub_180061964 @ 0x180061964 (sub_180061964.c)
 *     sub_180061CEC @ 0x180061CEC (sub_180061CEC.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_1800618AC(const WCHAR *a1, void *a2)
{
  char *FileW; // rax
  char *v4; // rbx
  unsigned int v5; // edi
  unsigned int v7; // ebx
  HANDLE v8[2]; // [rsp+48h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  FileW = (char *)CreateFileW(a1, 0x20000u, 0, 0LL, 3u, 0x2000080u, 0LL);
  v8[0] = FileW;
  v4 = FileW;
  if ( FileW == (char *)-1LL )
  {
    v7 = sub_180139DD0(retaddr, 116LL, "onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp");
    sub_1800B6CD4(v8);
    return v7;
  }
  else
  {
    sub_180061964(FileW);
    v5 = sub_180061CEC(v4, a2);
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
    return v5;
  }
}
