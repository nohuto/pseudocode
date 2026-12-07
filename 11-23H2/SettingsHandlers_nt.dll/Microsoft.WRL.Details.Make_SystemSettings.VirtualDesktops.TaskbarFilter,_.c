/*
 * XREFs of ??$Make@VTaskbarFilter@VirtualDesktops@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarFilter@VirtualDesktops@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@TaskbarFilter@VirtualDesktops@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0TaskbarFilter@VirtualDesktops@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
SystemSettings::VirtualDesktops::TaskbarFilter **__fastcall Microsoft::WRL::Details::Make<SystemSettings::VirtualDesktops::TaskbarFilter,>(
        SystemSettings::VirtualDesktops::TaskbarFilter **a1)
{
  SystemSettings::VirtualDesktops::TaskbarFilter *v2; // rax
  SystemSettings::VirtualDesktops::TaskbarFilter *v3; // rdi
  SystemSettings::VirtualDesktops::TaskbarFilter *v4; // rdi
  SystemSettings::VirtualDesktops::TaskbarFilter *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::VirtualDesktops::TaskbarFilter *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::VirtualDesktops::TaskbarFilter *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::VirtualDesktops::TaskbarFilter *)operator new(
                                                           248LL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xF8uLL);
    v4 = SystemSettings::VirtualDesktops::TaskbarFilter::TaskbarFilter(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::VirtualDesktops::TaskbarFilter *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
