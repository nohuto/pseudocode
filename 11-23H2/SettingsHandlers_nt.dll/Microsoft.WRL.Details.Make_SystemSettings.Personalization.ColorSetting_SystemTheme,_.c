/*
 * XREFs of ??$Make@VColorSetting_SystemTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_SystemTheme@Personalization@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@ColorSetting_SystemTheme@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0ColorSetting_SystemTheme@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Personalization::ColorSetting_SystemTheme **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_SystemTheme,>(
        SystemSettings::Personalization::ColorSetting_SystemTheme **a1)
{
  void *v2; // rax
  SystemSettings::Personalization::ColorSetting_SystemTheme *v3; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(240LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::Personalization::ColorSetting_SystemTheme::ColorSetting_SystemTheme((SystemSettings::Personalization::ColorSetting_SystemTheme *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_SystemTheme *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
