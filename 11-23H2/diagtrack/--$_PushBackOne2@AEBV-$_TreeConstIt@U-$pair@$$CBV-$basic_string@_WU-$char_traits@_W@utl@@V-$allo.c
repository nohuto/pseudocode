/*
 * XREFs of ??$_PushBackOne2@AEBV?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@?$vector@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@V?$allocator@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@2@@utl@@AEAA_NAEBV?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@@Z @ 0x1802C1238
 * Callers:
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801487E0 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ?_SetCapacity@?$vector@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@V?$allocator@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@@2@@utl@@AEAA_N_K@Z @ 0x1802C1C7C (-_SetCapacity@-$vector@V-$_TreeConstIt@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$a.c)
 */

char __fastcall utl::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>::_PushBackOne2<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>> const &>(
        _QWORD *a1,
        char *a2)
{
  char *v3; // rsi
  __int64 v4; // rcx
  char *v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  char v8; // di

  v3 = a2;
  v4 = a1[2];
  if ( a1[1] != v4 )
    return 0;
  v5 = &a2[-*a1];
  v6 = (v4 - *a1) >> 3;
  v7 = 7 * (v6 >> 2) + 8;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
    v7 = 0xFFFFFFFFFFFFFFFLL;
  v8 = 0;
  if ( v6 < v7
    && (unsigned __int8)utl::vector<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,utl::allocator<utl::_TreeConstIt<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>>>::_SetCapacity(a1) )
  {
    if ( (unsigned __int64)v5 < a1[1] - *a1 )
      v3 = &v5[*a1];
    v8 = 1;
    *(_QWORD *)a1[1] = *(_QWORD *)v3;
    a1[1] += 8LL;
  }
  return v8;
}
