/*
 * XREFs of ?CreateInstance@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180142EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E028 (--0LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::Personalization::LockScreenWidgetCustomizeButton *v5; // rbx
  void *v6; // rax
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v5 = 0LL;
  v6 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    v5 = SystemSettings::Personalization::LockScreenWidgetCustomizeButton::LockScreenWidgetCustomizeButton((SystemSettings::Personalization::LockScreenWidgetCustomizeButton *)v6);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  if ( v5 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::LockScreenWidgetCustomizeButton *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetCustomizeButton *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
