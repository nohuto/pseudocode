/*
 * XREFs of ??$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@@12@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker,>(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker **a1)
{
  void *v2; // rax
  SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *v3; // rdi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(240LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::TextInput_CopilotHWKeyAppPicker((SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
