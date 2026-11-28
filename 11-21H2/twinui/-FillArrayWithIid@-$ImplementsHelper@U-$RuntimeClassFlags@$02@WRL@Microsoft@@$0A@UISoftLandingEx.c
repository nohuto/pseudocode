/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1803A5470
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803A5790 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExper.c)
 * Callees:
 *     ?FillArrayWithIid@?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@VCImmersiveShellComponent@@@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18011EBBC (-FillArrayWithIid@-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@V.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rbx

  v3 = *a2;
  v4 = a1 + 16;
  *(GUID *)(a3 + 16LL * *a2) = GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1;
  *(GUID *)(a3 + 16LL * (v3 + 1)) = GUID_00000038_0000_0000_c000_000000000046;
  *a2 = v3 + 2;
  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::FillArrayWithIid(
    a1 + 16,
    a2,
    a3);
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::FillArrayWithIid(
           v4 + 104,
           a2,
           a3);
}
