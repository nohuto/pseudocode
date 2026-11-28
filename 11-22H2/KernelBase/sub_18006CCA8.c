/*
 * XREFs of sub_18006CCA8 @ 0x18006CCA8
 * Callers:
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800DFD0C @ 0x1800DFD0C (sub_1800DFD0C.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E5A8C @ 0x1800E5A8C (sub_1800E5A8C.c)
 * Callees:
 *     sub_18006CD84 @ 0x18006CD84 (sub_18006CD84.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

_QWORD *__fastcall sub_18006CCA8(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _BYTE *v6; // rax
  _BYTE *v7; // rdi
  _QWORD *result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  if ( a2 )
  {
    if ( a3 == -1 )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( *(_BYTE *)(a2 + v3) );
    }
  }
  else if ( a3 == -1 )
  {
    sub_180138884(retaddr, 3326LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  }
  v6 = (_BYTE *)sub_1800E770C(v3 + 1);
  v7 = v6;
  if ( v6 )
  {
    if ( a2 )
      sub_18006CD84(v6, v3 + 1, a2, v3);
    else
      *v6 = 0;
    v7[v3] = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}
