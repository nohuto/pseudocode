/*
 * XREFs of ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x18015A654
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180160418 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x180160484 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  Microsoft::WRL::AgileRef *v1; // rdi
  int v2; // ebx
  struct IUnknown *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 120);
  v2 = 0;
  if ( *((_QWORD *)this + 15) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    if ( *(_QWORD *)v1 )
    {
      v2 = Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v4);
      if ( v2 >= 0 )
        v2 = ((__int64 (__fastcall *)(struct IUnknown *))v4->__vftable[13].Release)(v4);
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024809;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
