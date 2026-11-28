/*
 * XREFs of ??$Make@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z @ 0x18013DA40
 * Callers:
 *     ?GetNamedValue@TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013EB90 (-GetNamedValue@TouchKeyboard_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetSettingsCollection@TouchKeyboard_ThemeList@Personalization@SystemSettings@@MEAAJXZ @ 0x180140140 (-GetSettingsCollection@TouchKeyboard_ThemeList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18013DD20 (--0TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemMo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboard_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
        __int64 *a1,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  SystemSettings::Personalization::TouchKeyboard_ThemeListItem *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = (SystemSettings::Personalization::TouchKeyboard_ThemeListItem *)operator new(
                                                                         0x1A8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::Personalization::TouchKeyboard_ThemeListItem::TouchKeyboard_ThemeListItem(v4, a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
