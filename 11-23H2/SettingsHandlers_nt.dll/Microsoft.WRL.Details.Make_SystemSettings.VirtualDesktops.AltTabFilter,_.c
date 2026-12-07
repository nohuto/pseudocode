/*
 * XREFs of ??$Make@VAltTabFilter@VirtualDesktops@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAltTabFilter@VirtualDesktops@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@AltTabFilter@VirtualDesktops@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0AltTabFilter@VirtualDesktops@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
SystemSettings::VirtualDesktops::AltTabFilter **__fastcall Microsoft::WRL::Details::Make<SystemSettings::VirtualDesktops::AltTabFilter,>(
        SystemSettings::VirtualDesktops::AltTabFilter **a1)
{
  SystemSettings::VirtualDesktops::AltTabFilter *v2; // rax
  SystemSettings::VirtualDesktops::AltTabFilter *v3; // rdi
  SystemSettings::VirtualDesktops::AltTabFilter *v4; // rdi
  SystemSettings::VirtualDesktops::AltTabFilter *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::VirtualDesktops::AltTabFilter *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::VirtualDesktops::AltTabFilter *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::VirtualDesktops::AltTabFilter *)operator new(
                                                          248LL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xF8uLL);
    v4 = SystemSettings::VirtualDesktops::AltTabFilter::AltTabFilter(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::VirtualDesktops::AltTabFilter *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
