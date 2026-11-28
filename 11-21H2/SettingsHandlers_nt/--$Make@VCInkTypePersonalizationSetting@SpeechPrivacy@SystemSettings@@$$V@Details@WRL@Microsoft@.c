/*
 * XREFs of ??$Make@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@@12@XZ @ 0x1800BF7B0
 * Callers:
 *     ?CreateInstance@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800BFD90 (-CreateInstance@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800BF970 (--0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting,>(
        __int64 *a1)
{
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *)operator new(
                                                                          0x300uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::CInkTypePersonalizationSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
