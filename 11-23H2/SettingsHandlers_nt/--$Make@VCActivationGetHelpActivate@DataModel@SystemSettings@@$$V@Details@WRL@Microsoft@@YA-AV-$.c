/*
 * XREFs of ??$Make@VCActivationGetHelpActivate@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationGetHelpActivate@DataModel@SystemSettings@@@12@XZ @ 0x1800850EC
 * Callers:
 *     ?CreateInstance@CActivationGetHelpActivate@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180089F60 (-CreateInstance@CActivationGetHelpActivate@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CActivationGetHelpActivate@DataModel@SystemSettings@@QEAA@XZ @ 0x180086FC0 (--0CActivationGetHelpActivate@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationGetHelpActivate,>(__int64 *a1)
{
  void *v2; // rax
  __int64 HelpActivate; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    HelpActivate = SystemSettings::DataModel::CActivationGetHelpActivate::CActivationGetHelpActivate((SystemSettings::DataModel::CActivationGetHelpActivate *)v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = HelpActivate;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
