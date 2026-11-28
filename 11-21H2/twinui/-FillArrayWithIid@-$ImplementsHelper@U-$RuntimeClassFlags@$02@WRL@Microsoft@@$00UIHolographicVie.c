/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1802B69D8
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@68@UIDependentExperienceHandler@ModalExperienceHelpers@68@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1802B6A60 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIModalWindowExp.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // r9d

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_76bb2cfb_c246_41ec_b9c3_671e5347cf51;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c;
  *a2 = v3 + 2;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,>::FillArrayWithIid();
}
