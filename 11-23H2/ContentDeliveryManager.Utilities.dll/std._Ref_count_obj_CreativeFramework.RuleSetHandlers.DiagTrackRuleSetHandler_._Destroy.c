/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VDiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Ref_count_obj<CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler>::_Destroy(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
