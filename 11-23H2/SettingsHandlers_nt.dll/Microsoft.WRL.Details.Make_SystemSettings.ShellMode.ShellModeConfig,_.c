/*
 * XREFs of ??$Make@VShellModeConfig@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeConfig@ShellMode@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@ShellModeConfig@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
SystemSettings::ShellMode::ShellModeConfig **__fastcall Microsoft::WRL::Details::Make<SystemSettings::ShellMode::ShellModeConfig,>(
        SystemSettings::ShellMode::ShellModeConfig **a1)
{
  SystemSettings::ShellMode::ShellModeConfig *v2; // rax
  SystemSettings::ShellMode::ShellModeConfig *v3; // rdi
  SystemSettings::ShellMode::ShellModeConfig *v4; // rdi
  SystemSettings::ShellMode::ShellModeConfig *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::ShellMode::ShellModeConfig *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::ShellMode::ShellModeConfig *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::ShellMode::ShellModeConfig *)operator new(288LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0x120uLL);
    v4 = SystemSettings::ShellMode::ShellModeConfig::ShellModeConfig(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::ShellMode::ShellModeConfig *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
