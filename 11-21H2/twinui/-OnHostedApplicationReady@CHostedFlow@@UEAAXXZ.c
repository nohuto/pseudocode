/*
 * XREFs of ?OnHostedApplicationReady@CHostedFlow@@UEAAXXZ @ 0x180126FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CHostedFlow::OnHostedApplicationReady(CHostedFlow *this)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  struct IUnknown *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v1 = (CHostedFlow *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v2);
  if ( *(_QWORD *)v1 )
  {
    if ( (int)Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v2) >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v2->__vftable[3].Release)(v2);
  }
  else
  {
    v2 = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v2);
}
