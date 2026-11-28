/*
 * XREFs of sub_1802CDBE8 @ 0x1802CDBE8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CDBE8(__int64 a1, struct _ITEMIDLIST_RELATIVE *a2, struct _ITEMIDLIST_RELATIVE *a3, int *a4)
{
  char v4; // of
  _BYTE *v5; // rdi
  _BYTE *v6; // rsi

  if ( !v4 )
    JUMPOUT(0x1802CDC3BLL);
  *v5 = *v6;
  return SHCompareIDsFull(a1, a2, a3, a4);
}
