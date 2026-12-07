/*
 * XREFs of _CConstraintModelResourceManager::InternalEnforceEndpointExclusivity_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 */

void __fastcall CConstraintModelResourceManager::InternalEnforceEndpointExclusivity_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)(a2 + 168));
}
