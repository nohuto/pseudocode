/*
 * XREFs of ??$Make@VRenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D1664
 * Callers:
 *     ?CreateInstance@RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801D39B0 (-CreateInstance@RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D247C (--0RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName,>(
        __int64 *a1)
{
  SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *v2; // rax
  SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName *)operator new(
                                                                             0xD0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::ContinuumSetting::RenamePCNameToUserFriendlyName::RenamePCNameToUserFriendlyName(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
