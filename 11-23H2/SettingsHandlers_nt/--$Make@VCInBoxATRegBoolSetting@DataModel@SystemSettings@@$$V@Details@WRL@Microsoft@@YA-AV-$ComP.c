/*
 * XREFs of ??$Make@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x180071A3C
 * Callers:
 *     ?CreateInstance@CInBoxATRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800726E0 (-CreateInstance@CInBoxATRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E264 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::CInBoxATRegBoolSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInBoxATRegBoolSetting,>(
        SystemSettings::DataModel::CInBoxATRegBoolSetting **a1)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v2; // rax
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v3; // rdi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v4; // rdi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CInBoxATRegBoolSetting *)operator new(
                                                              0xF8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xF8uLL);
    v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATRegBoolSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
