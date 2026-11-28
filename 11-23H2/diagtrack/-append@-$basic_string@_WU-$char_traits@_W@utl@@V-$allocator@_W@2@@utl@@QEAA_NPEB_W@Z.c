/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x180163694
 * Callers:
 *     ?UtilLoadModFromSystem@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEB_W@Z @ 0x18013CBE4 (-UtilLoadModFromSystem@@YA-AV-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeL.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
        __int64 a1,
        _WORD *a2)
{
  unsigned __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
  }
  else
  {
    v2 = 0LL;
  }
  return utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(a1, a2, v2);
}
