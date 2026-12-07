/*
 * XREFs of _CPackageInstallStateStore::Begin_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerUserGlobalMutex@@QEAA@XZ
 */

void __fastcall CPackageInstallStateStore::Begin_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  CPerUserGlobalMutex::~CPerUserGlobalMutex((CPerUserGlobalMutex *)(a2 + 288));
}
