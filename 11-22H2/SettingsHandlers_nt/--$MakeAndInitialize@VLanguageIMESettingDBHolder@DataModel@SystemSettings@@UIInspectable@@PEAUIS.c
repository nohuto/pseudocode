/*
 * XREFs of ??$MakeAndInitialize@VLanguageIMESettingDBHolder@DataModel@SystemSettings@@UIInspectable@@PEAUISettingsDatabase@23@PEAU523@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUISettingsDatabase@DataModel@SystemSettings@@1@Z @ 0x1800EC3CC
 * Callers:
 *     ?CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800ED2E0 (-CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EC524 (--0-$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UISettingsDatabase@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUISettingsDatabase@DataModel@SystemSettings@@@Z @ 0x1800EC6B8 (--4-$com_ptr_t@UISettingsDatabase@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@QEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::LanguageIMESettingDBHolder,IInspectable,SystemSettings::DataModel::ISettingsDatabase *,SystemSettings::DataModel::ISettingsDatabase *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rbx
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v11 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>(v6);
    *v7 = &SystemSettings::DataModel::LanguageIMESettingDBHolder::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
    v7[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v7[4] = 0LL;
    v7[5] = 0LL;
    v11 = 0LL;
    v9 = *a3;
    wil::com_ptr_t<SystemSettings::DataModel::ISettingsDatabase,wil::err_exception_policy>::operator=(v7 + 4, *a2);
    wil::com_ptr_t<SystemSettings::DataModel::ISettingsDatabase,wil::err_exception_policy>::operator=(v7 + 5, v9);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v11);
  return v8;
}
