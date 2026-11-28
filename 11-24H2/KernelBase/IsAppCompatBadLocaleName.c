/*
 * XREFs of IsAppCompatBadLocaleName @ 0x1800EB590
 * Callers:
 *     IsBadLocaleName @ 0x1800EB424 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAppCompatBadLocaleName(__int16 *a1)
{
  const wchar_t *v2; // r9
  int i; // r10d
  __int16 v5; // cx
  __int16 v6; // dx

  v2 = L"x-none";
  for ( i = 7; i > 0; --i )
  {
    v5 = *a1;
    if ( !*a1 )
      break;
    v6 = *v2;
    if ( !*v2 )
      return 0LL;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( v5 == 95 )
      v5 = 45;
    if ( v6 == 95 )
      v6 = 45;
    if ( v5 != v6 )
      return 0LL;
    ++a1;
    ++v2;
  }
  return !*a1 && !*v2;
}
