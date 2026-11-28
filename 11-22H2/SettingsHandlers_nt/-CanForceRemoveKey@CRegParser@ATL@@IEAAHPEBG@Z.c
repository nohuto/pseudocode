/*
 * XREFs of ?CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z @ 0x180013524
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CA50 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CRegParser::CanForceRemoveKey(ATL::CRegParser *this, const WCHAR *a2)
{
  LPCWSTR *i; // rbx

  for ( i = (LPCWSTR *)&ATL::CRegParser::rgszNeverDelete; (__int64)i < (__int64)&off_1802AAFB0; ++i )
  {
    if ( !lstrcmpiW(a2, *i) )
      return 0LL;
  }
  return 1LL;
}
