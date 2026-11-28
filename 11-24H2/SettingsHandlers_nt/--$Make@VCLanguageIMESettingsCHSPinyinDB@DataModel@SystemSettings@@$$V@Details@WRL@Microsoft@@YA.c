/*
 * XREFs of ??$Make@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@@12@XZ @ 0x180145DC0
 * Callers:
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801469BC (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180146388 (--0-$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB,>(
        _QWORD *a1)
{
  _OWORD *v2; // rax
  _QWORD *v3; // rbx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>(v2);
    *v3 = &SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
    v3[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
