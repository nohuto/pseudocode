/*
 * XREFs of ??$Make@VFixMsa@CDPDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFixMsa@CDPDataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@FixMsa@CDPDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
SystemSettings::CDPDataModel::FixMsa **__fastcall Microsoft::WRL::Details::Make<SystemSettings::CDPDataModel::FixMsa,>(
        SystemSettings::CDPDataModel::FixMsa **a1)
{
  void *v2; // rax
  SystemSettings::CDPDataModel::FixMsa *fixed; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(248LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    fixed = SystemSettings::CDPDataModel::FixMsa::FixMsa((SystemSettings::CDPDataModel::FixMsa *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::CDPDataModel::FixMsa *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = fixed;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
