/*
 * XREFs of ??$make_range@$$CB_W@tlx@@YA?AV?$range@$$CB_W@0@PEB_W@Z @ 0x1802BFDD8
 * Callers:
 *     ??$?RPEB_WV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBQEB_WAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0FB4 (--$-RPEB_WV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@_W_W$0A@@istring_less.c)
 *     ??$_LowerBoundNonEmpty@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEBAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x1802C1174 (--$_LowerBoundNonEmpty@PEB_W@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall tlx::make_range<wchar_t const>(_QWORD *a1, _WORD *a2)
{
  __int64 v2; // rax
  _QWORD *result; // rax

  v2 = 0LL;
  if ( *a2 )
  {
    do
      ++v2;
    while ( a2[v2] );
  }
  a1[1] = v2;
  result = a1;
  *a1 = a2;
  return result;
}
