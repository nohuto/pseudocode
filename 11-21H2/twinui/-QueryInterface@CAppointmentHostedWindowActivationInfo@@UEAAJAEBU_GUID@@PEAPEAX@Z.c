/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DEA0
 * Callers:
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0B20 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0B40 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0B60 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0B80 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0BA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFly.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0BC0 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180159B48 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@VC.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(
        CAppointmentHostedWindowActivationInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
