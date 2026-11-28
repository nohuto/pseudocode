/*
 * XREFs of ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801718F8
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x1801729B4 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_d97ce165b3799ea62698d4e1eeb3cef6_::operator() @ 0x180172BBC (_lambda_d97ce165b3799ea62698d4e1eeb3cef6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, a2);
}
