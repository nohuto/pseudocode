/*
 * XREFs of sub_18000F7F8 @ 0x18000F7F8
 * Callers:
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18000F8D0 @ 0x18000F8D0 (sub_18000F8D0.c)
 *     sub_18000FE5C @ 0x18000FE5C (sub_18000FE5C.c)
 *     sub_18000FF34 @ 0x18000FF34 (sub_18000FF34.c)
 * Callees:
 *     sub_18000F830 @ 0x18000F830 (sub_18000F830.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 */

__int64 __fastcall sub_18000F7F8(_DWORD *a1, __int64 a2)
{
  int v2; // ebx
  int v5; // eax
  unsigned int v6; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( (unsigned int)a2 <= a1[4] || (v5 = sub_18000F830(a1, a2), v6 = v5, v5 >= 0) )
  {
    *a1 = v2;
    return 0LL;
  }
  else
  {
    sub_180015C60(retaddr, 87LL, "onecore\\base\\appmodel\\common\\bytebuffer.cpp", (unsigned int)v5);
    return v6;
  }
}
