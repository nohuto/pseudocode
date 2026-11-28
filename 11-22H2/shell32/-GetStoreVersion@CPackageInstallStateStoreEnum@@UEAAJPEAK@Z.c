/*
 * XREFs of ?GetStoreVersion@CPackageInstallStateStoreEnum@@UEAAJPEAK@Z @ 0x1800EA550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetStoreVersion(
        CPackageInstallStateStoreEnum *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 12);
  return 0LL;
}
