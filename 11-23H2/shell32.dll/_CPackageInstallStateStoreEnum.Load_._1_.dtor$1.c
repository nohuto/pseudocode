/*
 * XREFs of _CPackageInstallStateStoreEnum::Load_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerUserGlobalMutex@@QEAA@XZ
 */

void __fastcall CPackageInstallStateStoreEnum::Load_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CPerUserGlobalMutex::~CPerUserGlobalMutex((CPerUserGlobalMutex *)(a2 + 128));
}
