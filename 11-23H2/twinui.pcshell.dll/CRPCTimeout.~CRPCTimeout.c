/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ
 * Callers:
 *     __lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()_::_1_::dtor$6
 *     __lambda_b1ccbe0050df59b1c7585372b6aa23ae_::operator()_::_1_::dtor$6
 *     _CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor$3
 *     _CImmersiveApp::QueryService_::_1_::dtor$0
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
