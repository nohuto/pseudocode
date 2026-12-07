/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VCXvmPowerReference@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleasePowerReference@CXvmPowerReferenceManager@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj2<CXvmPowerReference>::_Destroy(__int64 a1)
{
  CXvmPowerReferenceManager::ReleasePowerReference(*(CXvmPowerReferenceManager **)(a1 + 16));
}
