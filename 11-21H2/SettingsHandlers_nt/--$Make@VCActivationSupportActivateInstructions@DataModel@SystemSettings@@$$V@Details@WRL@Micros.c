/*
 * XREFs of ??$Make@VCActivationSupportActivateInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationSupportActivateInstructions@DataModel@SystemSettings@@@12@XZ @ 0x18008349C
 * Callers:
 *     ?CreateInstance@CActivationSupportActivateInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180087D10 (-CreateInstance@CActivationSupportActivateInstructions@DataModel@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationSupportActivateInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x180084A14 (--0CActivationSupportActivateInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationSupportActivateInstructions,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CActivationSupportActivateInstructions *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationSupportActivateInstructions *)operator new(
                                                                              0xF0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationSupportActivateInstructions::CActivationSupportActivateInstructions(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
