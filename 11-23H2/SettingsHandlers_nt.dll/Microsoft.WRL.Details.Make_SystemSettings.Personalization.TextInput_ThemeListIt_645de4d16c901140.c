/*
 * XREFs of ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z
 * Callers:
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??0TextInput_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemModel@12@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Personalization::TextInput_ThemeListItem **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
        SystemSettings::Personalization::TextInput_ThemeListItem **a1,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  void *v4; // rax
  SystemSettings::Personalization::TextInput_ThemeListItem *v5; // rdi
  void *v7; // [rsp+50h] [rbp+18h] BYREF
  void *v8; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(392LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  v8 = v4;
  if ( v4 )
  {
    v5 = SystemSettings::Personalization::TextInput_ThemeListItem::TextInput_ThemeListItem(
           (SystemSettings::Personalization::TextInput_ThemeListItem *)v4,
           a2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return a1;
}
