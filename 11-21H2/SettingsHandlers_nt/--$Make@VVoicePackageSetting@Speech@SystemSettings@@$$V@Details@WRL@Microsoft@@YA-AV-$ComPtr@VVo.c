/*
 * XREFs of ??$Make@VVoicePackageSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVoicePackageSetting@Speech@SystemSettings@@@12@XZ @ 0x1800D5EB4
 * Callers:
 *     ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D48EC (-AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV-$AgileObservableVector@PEAU.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1800D5F4C (--0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Speech::VoicePackageSetting,>(__int64 *a1)
{
  SystemSettings::Speech::VoicePackageSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Speech::VoicePackageSetting *)operator new(
                                                        0x128uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Speech::VoicePackageSetting::VoicePackageSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
