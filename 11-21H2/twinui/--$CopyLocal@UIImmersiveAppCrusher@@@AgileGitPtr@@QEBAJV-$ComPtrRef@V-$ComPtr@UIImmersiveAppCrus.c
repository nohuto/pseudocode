/*
 * XREFs of ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180140598
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x1801413D4 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_d97ce165b3799ea62698d4e1eeb3cef6_::operator() @ 0x1801415DC (_lambda_d97ce165b3799ea62698d4e1eeb3cef6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(Microsoft::WRL::AgileRef *this, struct IUnknown **a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a2);
  if ( *(_QWORD *)this )
    return Microsoft::WRL::AgileRef::CopyTo(this, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, a2);
  *a2 = 0LL;
  return 2147942487LL;
}
