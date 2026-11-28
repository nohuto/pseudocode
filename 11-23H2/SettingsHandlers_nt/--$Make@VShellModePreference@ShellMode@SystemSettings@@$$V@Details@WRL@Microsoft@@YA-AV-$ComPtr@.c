/*
 * XREFs of ??$Make@VShellModePreference@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModePreference@ShellMode@SystemSettings@@@12@XZ @ 0x18009915C
 * Callers:
 *     ?CreateInstance@ShellModePreference@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180099ED0 (-CreateInstance@ShellModePreference@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@P.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0ShellModePreference@ShellMode@SystemSettings@@QEAA@XZ @ 0x18009970C (--0ShellModePreference@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::ShellMode::ShellModePreference,>(__int64 *a1)
{
  SystemSettings::ShellMode::ShellModePreference *v2; // rax
  SystemSettings::ShellMode::ShellModePreference *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::ShellMode::ShellModePreference *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::ShellMode::ShellModePreference *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::ShellMode::ShellModePreference *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::ShellMode::ShellModePreference *)operator new(
                                                           0x120uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0x120uLL);
    v4 = SystemSettings::ShellMode::ShellModePreference::ShellModePreference(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
