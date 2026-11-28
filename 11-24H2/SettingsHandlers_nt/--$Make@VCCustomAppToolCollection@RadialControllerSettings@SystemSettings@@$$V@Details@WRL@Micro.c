/*
 * XREFs of ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18023693C
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x18023A6E0 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18023E290 (-CreateInstance@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@SAJPEBUSetting.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x1800B65E4 (-Attach@-$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microso.c)
 *     ??0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18023E0A4 (--0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  void *v5; // [rsp+48h] [rbp+10h] BYREF
  void *v6; // [rsp+50h] [rbp+18h]
  void *v7; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection((SystemSettings::RadialControllerSettings::CCustomAppToolCollection *)v2);
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
