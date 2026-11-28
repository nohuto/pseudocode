/*
 * XREFs of ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x18015A800
 * Callers:
 *     ?DismissUI@CAddAppointmentOperation@@UEAAJXZ @ 0x18015A7F0 (-DismissUI@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?DismissUI@CRemoveAppointmentOperation@@UEAAJXZ @ 0x18015A8A0 (-DismissUI@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?DismissUI@CReplaceAppointmentOperation@@UEAAJXZ @ 0x18015A8C0 (-DismissUI@CReplaceAppointmentOperation@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  Microsoft::WRL::AgileRef *v1; // rdi
  int v2; // ebx
  struct IUnknown *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 128);
  v2 = 0;
  if ( *((_QWORD *)this + 16) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    if ( *(_QWORD *)v1 )
    {
      v2 = Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a, &v4);
      if ( v2 >= 0 )
        v2 = ((__int64 (__fastcall *)(struct IUnknown *))v4->__vftable[2].QueryInterface)(v4);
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
