/*
 * XREFs of _CConstraintModelResourceManager::DoReacquireSaDeviceResource_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 */

void __fastcall CConstraintModelResourceManager::DoReacquireSaDeviceResource_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)(a2 + 128));
}
