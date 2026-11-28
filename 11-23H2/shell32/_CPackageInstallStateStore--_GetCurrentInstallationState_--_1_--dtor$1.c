/*
 * XREFs of _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1 @ 0x1801CBA17
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(a2 + 64);
}
