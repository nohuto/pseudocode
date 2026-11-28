/*
 * XREFs of ??$?4AEB_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x1801621EC
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800ADA5C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ?CallFileFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180260050 (-CallFileFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1802609C8 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180260F2C (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x1800AE028 (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

__int64 __fastcall std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax

  if ( *(_BYTE *)(a1 + 32) == 2 )
  {
    v4 = *a2;
  }
  else
  {
    std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(a1);
    v4 = *a2;
    *(_BYTE *)(a1 + 32) = 2;
  }
  *(_QWORD *)a1 = v4;
  return a1;
}
