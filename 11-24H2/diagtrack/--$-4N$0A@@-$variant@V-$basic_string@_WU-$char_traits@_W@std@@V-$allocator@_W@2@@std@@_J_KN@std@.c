/*
 * XREFs of ??$?4N$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@$$QEAN@Z @ 0x18018989C
 * Callers:
 *     ?Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x1800879F0 (-Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV-$map@U-$p.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180088B4C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180043558 (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 *     ??$_Construct_in_place@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@U?$integral_constant@_K$02@2@AEBN@std@@YAXAEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@$$QEAU?$integral_constant@_K$02@0@AEBN@Z @ 0x1801898E4 (--$_Construct_in_place@V-$_Variant_storage_@$0A@V-$basic_string@_WU-$char_traits@_W_ea_1801898E4.c)
 */

__int64 __fastcall std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<double,0>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rdx

  if ( *(_BYTE *)(a1 + 32) == 3 )
  {
    *(_QWORD *)a1 = *a2;
  }
  else
  {
    std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(a1);
    std::_Construct_in_place<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::integral_constant<unsigned __int64,3>,double const &>(
      a1,
      v4,
      a2);
    *(_BYTE *)(a1 + 32) = 3;
  }
  return a1;
}
