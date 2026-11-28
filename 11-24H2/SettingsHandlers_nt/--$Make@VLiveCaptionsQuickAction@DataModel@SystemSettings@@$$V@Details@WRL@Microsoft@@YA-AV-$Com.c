/*
 * XREFs of ??$Make@VLiveCaptionsQuickAction@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLiveCaptionsQuickAction@DataModel@SystemSettings@@@12@XZ @ 0x180093330
 * Callers:
 *     ?CreateInstance@LiveCaptionsQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800956C0 (-CreateInstance@LiveCaptionsQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??0LiveCaptionsQuickAction@DataModel@SystemSettings@@QEAA@XZ @ 0x180046478 (--0LiveCaptionsQuickAction@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RTL_SRWLOCK **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::LiveCaptionsQuickAction,>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v5; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+18h]
  RTL_SRWLOCK *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::DataModel::LiveCaptionsQuickAction::LiveCaptionsQuickAction(v2);
    if ( *a1 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)->Ptr + 2))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v5);
  return a1;
}
