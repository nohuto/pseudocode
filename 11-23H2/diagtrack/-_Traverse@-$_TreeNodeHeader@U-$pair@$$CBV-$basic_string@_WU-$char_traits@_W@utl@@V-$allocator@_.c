/*
 * XREFs of ?_Traverse@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N@Z @ 0x1802C1D54
 * Callers:
 *     ?_FindInsertionPointUnique@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@AEAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@2@PEAU42@@Z @ 0x1802C1648 (-_FindInsertionPointUnique@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@u.c)
 *     ?_HeadUnlinkNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802C1894 (-_HeadUnlinkNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 *     ?erase@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEAA?AV?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802C1DD8 (-erase@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$$CBV-$b.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
        _QWORD *a1,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  unsigned __int8 v3; // r9
  _QWORD *result; // rax
  _QWORD *i; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rcx

  v2 = a2;
  v3 = a2 ^ 1;
  result = (_QWORD *)a1[a2 + 1];
  if ( result == (_QWORD *)&utl::_TreeSentinel )
  {
    result = (_QWORD *)(*a1 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (_QWORD *)result[a2 + 1] == a1 )
    {
      v6 = *result;
      if ( (_QWORD *)*result != a1 )
      {
        v7 = *a1 & 0xFFFFFFFFFFFFFFFEuLL;
        result = (_QWORD *)(v6 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( *(_QWORD *)((v6 & 0xFFFFFFFFFFFFFFFEuLL) + 8 * v2 + 8) == v7 && *result != v7 )
        {
          do
          {
            v8 = result;
            result = (_QWORD *)(*result & 0xFFFFFFFFFFFFFFFEuLL);
          }
          while ( (_QWORD *)result[v2 + 1] == v8 );
        }
      }
    }
  }
  else
  {
    if ( a1 == result )
      __int2c();
    for ( i = (_QWORD *)result[v3 + 1]; i != (_QWORD *)&utl::_TreeSentinel; i = (_QWORD *)i[v3 + 1] )
      result = i;
  }
  return result;
}
