/*
 * XREFs of ??$Make@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C2CBC
 * Callers:
 *     ?CreateInstance@CInBoxATRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C6890 (-CreateInstance@CInBoxATRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A30B4 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CInBoxATRegBoolSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInBoxATRegBoolSetting,>(
        SystemSettings::DataModel::CInBoxATRegBoolSetting **a1)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v2; // rax
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v3; // rdi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v4; // rdi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CInBoxATRegBoolSetting *)operator new(
                                                              0xF8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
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
