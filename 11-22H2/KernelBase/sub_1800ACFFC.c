/*
 * XREFs of sub_1800ACFFC @ 0x1800ACFFC
 * Callers:
 *     sub_1800ACF68 @ 0x1800ACF68 (sub_1800ACF68.c)
 *     sub_18014AC44 @ 0x18014AC44 (sub_18014AC44.c)
 *     IsNLSDefinedString @ 0x18014AD20 (IsNLSDefinedString.c)
 * Callees:
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 */

__int64 __fastcall sub_1800ACFFC(__int128 **a1)
{
  int v2; // eax

  if ( !a1 )
    return 122LL;
  if ( !*a1 )
  {
    *a1 = sub_1800358D0();
    return 0LL;
  }
  v2 = *(_DWORD *)*a1;
  if ( v2 == 12 )
    return 0LL;
  return v2 != 32 ? 0x7A : 0;
}
