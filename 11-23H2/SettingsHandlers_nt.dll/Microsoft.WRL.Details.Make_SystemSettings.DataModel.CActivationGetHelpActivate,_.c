/*
 * XREFs of ??$Make@VCActivationGetHelpActivate@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationGetHelpActivate@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CActivationGetHelpActivate@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CActivationGetHelpActivate@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CActivationGetHelpActivate **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationGetHelpActivate,>(
        SystemSettings::DataModel::CActivationGetHelpActivate **a1)
{
  void *v2; // rax
  SystemSettings::DataModel::CActivationGetHelpActivate *HelpActivate; // rdi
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
    HelpActivate = SystemSettings::DataModel::CActivationGetHelpActivate::CActivationGetHelpActivate((SystemSettings::DataModel::CActivationGetHelpActivate *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationGetHelpActivate *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = HelpActivate;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
