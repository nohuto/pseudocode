/*
 * XREFs of ??$Make@VRenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName **__fastcall Microsoft::WRL::Details::Make<SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName,>(
        SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName **a1)
{
  SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *v2; // rax
  SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *v3; // rdi
  SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *v4; // rdi
  SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *)operator new(
                                                                             208LL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName::RenamePCNameToUserFriendlyName(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
