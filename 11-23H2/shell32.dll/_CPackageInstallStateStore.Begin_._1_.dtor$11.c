/*
 * XREFs of _CPackageInstallStateStore::Begin_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 */

int __fastcall CPackageInstallStateStore::Begin_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 192));
}
