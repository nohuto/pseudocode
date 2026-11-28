/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UILauncherOptions@System@Windows@@UIWeakReferenceSource@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18035B3A0
 * Callers:
 *     ?GetIids@CLauncherOptions@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18035B5D0 (-GetIids@CLauncherOptions@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::System::ILauncherOptions,IWeakReferenceSource,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_bafa21d8_b071_4cd8_853e_341203e557d3;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_00000038_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_f0770655_4b63_4e3a_9107_4e687841923a;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 6)) = GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 7)) = GUID_3b4bed9e_2517_4f65_b33c_34c06f9ab61e;
  result = (unsigned int)(v3 + 8);
  *a2 = result;
  return result;
}
