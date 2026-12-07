/*
 * XREFs of ??$Make@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CActivationNonActivatedInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CActivationNonActivatedInstructions@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CActivationNonActivatedInstructions **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationNonActivatedInstructions,>(
        SystemSettings::DataModel::CActivationNonActivatedInstructions **a1)
{
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v2; // rax
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v3; // rdi
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v4; // rdi
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationNonActivatedInstructions *)operator new(
                                                                           240LL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xF0uLL);
    v4 = SystemSettings::DataModel::CActivationNonActivatedInstructions::CActivationNonActivatedInstructions(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationNonActivatedInstructions *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
