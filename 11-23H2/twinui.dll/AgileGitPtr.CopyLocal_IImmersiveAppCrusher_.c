/*
 * XREFs of ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()
 *     _lambda_d97ce165b3799ea62698d4e1eeb3cef6_::operator()
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, a2);
}
