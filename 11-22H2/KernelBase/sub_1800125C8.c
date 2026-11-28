/*
 * XREFs of sub_1800125C8 @ 0x1800125C8
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800125C8(int *a1, int a2)
{
  int v2; // r8d
  int v4; // ecx
  __int64 result; // rax

  v2 = *a1;
  if ( (~(a2 != 0 ? 31 : 27) & *a1) != 0 )
    return 0LL;
  v4 = *a1;
  if ( (v2 & 0x17) == 0 )
  {
    v4 = v2 | 3;
    *a1 = v2 | 3;
  }
  if ( (v2 & 6) == 6 )
    return 0LL;
  result = 1LL;
  if ( (v2 & 0x10) != 0 )
  {
    if ( (v2 & 7) == 0 )
    {
      *a1 = v4 & 0xFFFFFFEE | 1;
      return result;
    }
    return 0LL;
  }
  return result;
}
