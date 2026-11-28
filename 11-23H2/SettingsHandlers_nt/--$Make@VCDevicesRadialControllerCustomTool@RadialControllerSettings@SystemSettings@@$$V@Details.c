/*
 * XREFs of ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801DEBFC
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801E2EB0 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801E85D0 (-CreateInstance@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@SAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Attach@?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z @ 0x1801E08C4 (-Attach@-$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@W.c)
 *     ??0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801E7B8C (--0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>(
        _QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  void *v5; // [rsp+48h] [rbp+10h] BYREF
  void *v6; // [rsp+50h] [rbp+18h]
  void *v7; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool((SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)v2);
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
