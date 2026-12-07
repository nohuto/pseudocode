/*
 * XREFs of ??$Make@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@12@XZ
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleSelectDeviceSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v2; // rax
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v3; // rdi
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v4; // rdi
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)operator new(
                                                                       280LL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x118uLL);
    v4 = SystemSettings::Accessibility::CBrailleSelectDeviceSetting::CBrailleSelectDeviceSetting(v3);
    if ( *(_QWORD *)a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    }
    *(_QWORD *)a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
