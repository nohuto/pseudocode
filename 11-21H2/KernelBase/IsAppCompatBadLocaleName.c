/*
 * XREFs of IsAppCompatBadLocaleName @ 0x18007706C
 * Callers:
 *     IsBadLocaleName @ 0x180076F40 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAppCompatBadLocaleName(__int16 *a1)
{
  const wchar_t *v2; // r8
  int i; // r10d
  __int16 v4; // cx
  __int16 v5; // dx

  v2 = L"x-none";
  for ( i = 7; i > 0; --i )
  {
    v4 = *a1;
    if ( !*a1 )
      return !*v2;
    v5 = *v2;
    if ( !*v2 )
      return 0LL;
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
      v4 |= 0x20u;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( v4 == 95 )
      v4 = 45;
    if ( v5 == 95 )
      v5 = 45;
    if ( v4 != v5 )
      return 0LL;
    ++a1;
    ++v2;
  }
  if ( *a1 )
    return 0LL;
  return !*v2;
}
