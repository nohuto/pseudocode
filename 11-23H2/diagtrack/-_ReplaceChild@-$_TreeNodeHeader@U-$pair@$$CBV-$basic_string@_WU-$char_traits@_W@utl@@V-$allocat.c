/*
 * XREFs of ?_ReplaceChild@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAXPEBU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@PEAU32@@Z @ 0x1802C1C4C
 * Callers:
 *     ?_HeadUnlinkNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802C1894 (-_HeadUnlinkNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 *     ?_NodeRotate@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x1802C1B48 (-_NodeRotate@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 result; // rax

  result = *a1 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( result == a2 )
  {
    *a1 = a3;
  }
  else
  {
    result = 8LL;
    if ( a1[2] == a2 )
      result = 16LL;
    *(_QWORD *)((char *)a1 + result) = a3;
  }
  return result;
}
