/*
 * XREFs of ??$?RPEB_WV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBQEB_WAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0FB4
 * Callers:
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801487E0 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ??$find@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEBA?AV?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x1802C13A0 (--$find@PEB_W@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$.c)
 * Callees:
 *     ??$make_range@$$CB_W@tlx@@YA?AV?$range@$$CB_W@0@PEB_W@Z @ 0x1802BFDD8 (--$make_range@$$CB_W@tlx@@YA-AV-$range@$$CB_W@0@PEB_W@Z.c)
 */

bool __fastcall tlx::istring_less_ordinal::operator()<wchar_t const *,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
        __int64 a1,
        _WORD **a2)
{
  __int64 *v2; // r9
  __int64 v3; // r10
  const WCHAR *v4; // rcx
  __int64 v5; // r8
  LPCWCH lpString1; // [rsp+30h] [rbp-18h] BYREF
  int cchCount1[4]; // [rsp+38h] [rbp-10h]

  tlx::make_range<wchar_t const>(&lpString1, *a2);
  v3 = (v2[1] - *v2) >> 1;
  if ( (*(_QWORD *)cchCount1 | (unsigned __int64)v3) > 0x7FFFFFFF )
    __int2c();
  v4 = (const WCHAR *)2;
  v5 = 2LL;
  if ( *v2 )
    v5 = *v2;
  if ( lpString1 )
    v4 = lpString1;
  return CompareStringOrdinal(v4, cchCount1[0], (LPCWCH)v5, v3, 1) == 1;
}
