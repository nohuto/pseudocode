/*
 * XREFs of ?HandlePinAccepted@PinHistory@@QEAAXV?$shared_ptr@VPinOperationContext@@@std@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::ShowPinDialog$_ResumeCoro$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall PinHistory::HandlePinAccepted(__int64 a1, __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
