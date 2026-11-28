/*
 * XREFs of ??$_LowerBoundNonEmpty@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEBAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x1802C2414
 * Callers:
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x180148F10 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ??$find@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEBA?AV?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x1802C2640 (--$find@PEB_W@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$.c)
 * Callees:
 *     ??$make_range@$$CB_W@tlx@@YA?AV?$range@$$CB_W@0@PEB_W@Z @ 0x1802C1078 (--$make_range@$$CB_W@tlx@@YA-AV-$range@$$CB_W@0@PEB_W@Z.c)
 */

void **__fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_LowerBoundNonEmpty<wchar_t const *>(
        void **a1,
        _WORD **a2)
{
  void **v2; // rbx
  void **v4; // rdi
  unsigned __int64 v5; // r10
  __int64 v6; // r11
  const WCHAR *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  LPCWCH lpString2; // [rsp+30h] [rbp-18h] BYREF
  int cchCount2[4]; // [rsp+38h] [rbp-10h]

  v2 = (void **)*a1;
  v4 = a1;
  do
  {
    tlx::make_range<wchar_t const>(&lpString2, *a2);
    if ( (*(_QWORD *)cchCount2 | v5) > 0x7FFFFFFF )
      __int2c();
    v7 = (const WCHAR *)2;
    v8 = 2LL;
    if ( lpString2 )
      v7 = lpString2;
    if ( v6 )
      v8 = v6;
    if ( CompareStringOrdinal((LPCWCH)v8, v5, v7, cchCount2[0], 1) == 1 )
    {
      v9 = 2LL;
    }
    else
    {
      v4 = v2;
      v9 = 1LL;
    }
    v2 = (void **)v2[v9];
  }
  while ( v2 != (void **)&utl::_TreeSentinel );
  return v4;
}
