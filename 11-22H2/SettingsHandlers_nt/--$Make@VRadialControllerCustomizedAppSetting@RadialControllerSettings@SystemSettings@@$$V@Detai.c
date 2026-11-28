/*
 * XREFs of ??$Make@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801DF034
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801E0EB4 (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801DFC5C (--0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting,>(
        __int64 a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::RadialControllerCustomizedAppSetting((SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
