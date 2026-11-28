/*
 * XREFs of ??$Make@VBackgroundHistory@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundHistory@Personalization@SystemSettings@@@12@XZ @ 0x180105390
 * Callers:
 *     ?CreateInstance@BackgroundHistory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180105620 (-CreateInstance@BackgroundHistory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180105428 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundHistory,>(__int64 *a1)
{
  SystemSettings::Personalization::BackgroundHistory *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundHistory *)operator new(
                                                               0x1A0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundHistory::BackgroundHistory(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
