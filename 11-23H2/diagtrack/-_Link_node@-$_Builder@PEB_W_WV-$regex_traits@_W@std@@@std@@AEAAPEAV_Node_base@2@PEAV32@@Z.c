/*
 * XREFs of ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800B14B0
 * Callers:
 *     ?_Add_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXXZ @ 0x1800AEE70 (-_Add_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800B0AF0 (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_Add_backreference@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXI@Z @ 0x1801E0D9C (-_Add_backreference@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXI@Z.c)
 *     ?_Begin_assert_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x1801E0FB0 (-_Begin_assert_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( v2 )
  {
    *(_QWORD *)(a2 + 16) = v2;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = a2;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) = a2;
  result = a2;
  *(_QWORD *)(a1 + 8) = a2;
  return result;
}
