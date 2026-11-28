/*
 * XREFs of ??$any_of@PEBV?$basic_zstring_view@G@wil@@V_lambda_282d63710ddd5087209fbc82522abd5c_@@@std@@YA_NQEBV?$basic_zstring_view@G@wil@@0V_lambda_282d63710ddd5087209fbc82522abd5c_@@@Z @ 0x1800FD790
 * Callers:
 *     ?IsSensitiveUriScheme@details@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@@Z @ 0x1800FEE18 (-IsSensitiveUriScheme@details@DirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::any_of<wil::basic_zstring_view<unsigned short> const *,_lambda_282d63710ddd5087209fbc82522abd5c_>(
        LPCWCH *a1,
        LPCWCH *a2,
        const WCHAR **a3)
{
  LPCWCH *v4; // rbx
  const WCHAR *v5; // rsi

  v4 = a1;
  if ( a1 == a2 )
    return 0;
  v5 = *a3;
  while ( CompareStringOrdinal(v5, -1, *v4, -1, 1) != 2 )
  {
    v4 += 2;
    if ( v4 == a2 )
      return 0;
  }
  return 1;
}
