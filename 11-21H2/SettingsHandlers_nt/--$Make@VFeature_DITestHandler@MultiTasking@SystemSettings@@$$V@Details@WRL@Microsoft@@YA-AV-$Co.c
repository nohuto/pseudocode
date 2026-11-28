/*
 * XREFs of ??$Make@VFeature_DITestHandler@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFeature_DITestHandler@MultiTasking@SystemSettings@@@12@XZ @ 0x18019210C
 * Callers:
 *     ?CreateInstance@Feature_DITestHandler@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180193D90 (-CreateInstance@Feature_DITestHandler@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18019301C (--0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::MultiTasking::Feature_DITestHandler,>(__int64 *a1)
{
  SystemSettings::MultiTasking::Feature_DITestHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::MultiTasking::Feature_DITestHandler *)operator new(
                                                                0x100uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::MultiTasking::Feature_DITestHandler::Feature_DITestHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
