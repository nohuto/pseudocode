/*
 * XREFs of sub_1800E88C8 @ 0x1800E88C8
 * Callers:
 *     sub_1800EA3DC @ 0x1800EA3DC (sub_1800EA3DC.c)
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_1800F05D0 @ 0x1800F05D0 (sub_1800F05D0.c)
 * Callees:
 *     sub_1800EDA88 @ 0x1800EDA88 (sub_1800EDA88.c)
 *     sub_1800F22E0 @ 0x1800F22E0 (sub_1800F22E0.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

_QWORD *__fastcall sub_1800E88C8(_QWORD *a1, __int64 a2, __int64 a3)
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
      do
        ++v3;
      while ( *(_BYTE *)(a2 + v3) );
    }
  }
  else if ( a3 == -1 )
  {
    sub_180138884(retaddr, 3326LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  }
  v6 = (_BYTE *)sub_1800EDA88(v3 + 1);
  v7 = v6;
  if ( v6 )
  {
    if ( a2 )
      sub_1800F22E0(v6, v3 + 1, a2, v3);
    else
      *v6 = 0;
    v7[v3] = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}
