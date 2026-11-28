/*
 * XREFs of sub_18004398C @ 0x18004398C
 * Callers:
 *     sub_180042D98 @ 0x180042D98 (sub_180042D98.c)
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

_QWORD *__fastcall sub_18004398C(HANDLE *a1, _QWORD *a2, __int64 a3, DWORD a4)
{
  HANDLE v4; // rbx
  DWORD v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a1;
  v6 = WaitForSingleObjectEx(*a1, a4, 0);
  if ( v6 == 258 )
  {
    v4 = 0LL;
  }
  else if ( (v6 & 0xFFFFFF7F) != 0 )
  {
    sub_180138884(retaddr, 2925LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  }
  *a2 = v4;
  return a2;
}
