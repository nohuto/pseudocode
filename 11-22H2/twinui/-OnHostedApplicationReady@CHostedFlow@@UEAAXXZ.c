/*
 * XREFs of ?OnHostedApplicationReady@CHostedFlow@@UEAAXXZ @ 0x180155490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CHostedFlow::OnHostedApplicationReady(CHostedFlow *this)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v2);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 56), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v2) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 88LL))(v2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v2);
}
