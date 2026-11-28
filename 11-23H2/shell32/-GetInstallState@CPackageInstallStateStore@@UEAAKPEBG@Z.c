/*
 * XREFs of ?GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z @ 0x1804FF270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStore::GetInstallState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  return CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2);
}
