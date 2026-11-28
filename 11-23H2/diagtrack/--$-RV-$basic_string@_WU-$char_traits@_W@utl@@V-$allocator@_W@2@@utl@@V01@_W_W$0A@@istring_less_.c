/*
 * XREFs of ??$?RV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1802C10D8
 * Callers:
 *     ?_FindInsertionPointUnique@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@AEAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@2@PEAU42@@Z @ 0x1802C1648 (-_FindInsertionPointUnique@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@u.c)
 *     ?_FindInsertionPointUniqueUpper@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@AEAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@2@@Z @ 0x1802C1738 (-_FindInsertionPointUniqueUpper@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W.c)
 * Callees:
 *     <none>
 */

bool __fastcall tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // r11
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  v3 = *a2;
  v4 = *a3;
  v5 = (a2[1] - *a2) >> 1;
  v6 = (a3[1] - *a3) >> 1;
  if ( (v5 | (unsigned __int64)v6) > 0x7FFFFFFF )
    __int2c();
  v7 = 2LL;
  v8 = 2LL;
  if ( v4 )
    v8 = v4;
  if ( v3 )
    v7 = v3;
  return CompareStringOrdinal((LPCWCH)v7, v5, (LPCWCH)v8, v6, 1) == 1;
}
