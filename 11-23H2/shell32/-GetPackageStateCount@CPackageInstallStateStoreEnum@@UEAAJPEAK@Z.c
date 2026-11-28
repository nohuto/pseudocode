/*
 * XREFs of ?GetPackageStateCount@CPackageInstallStateStoreEnum@@UEAAJPEAK@Z @ 0x1800EA820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetPackageStateCount(
        CPackageInstallStateStoreEnum *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 6);
  return 0LL;
}
