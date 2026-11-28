/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VFilterReturn@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180166D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::FilterReturn>::_Destroy(__int64 a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(a1 + 32);
}
