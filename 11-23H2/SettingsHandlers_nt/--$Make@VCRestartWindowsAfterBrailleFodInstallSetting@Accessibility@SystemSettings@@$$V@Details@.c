/*
 * XREFs of ??$Make@VCRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@@12@XZ @ 0x18002D92C
 * Callers:
 *     ?CreateInstance@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18003A0F0 (-CreateInstance@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@SAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180033CC4 (--0CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting,>(
        __int64 a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *(_QWORD *)a1 = 0LL;
  v2 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::CRestartWindowsAfterBrailleFodInstallSetting((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
