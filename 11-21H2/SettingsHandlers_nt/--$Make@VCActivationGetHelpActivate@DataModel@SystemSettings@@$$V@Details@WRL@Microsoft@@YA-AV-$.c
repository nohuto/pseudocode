/*
 * XREFs of ??$Make@VCActivationGetHelpActivate@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationGetHelpActivate@DataModel@SystemSettings@@@12@XZ @ 0x180083270
 * Callers:
 *     ?CreateInstance@CActivationGetHelpActivate@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180087B00 (-CreateInstance@CActivationGetHelpActivate@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationGetHelpActivate@DataModel@SystemSettings@@QEAA@XZ @ 0x180084734 (--0CActivationGetHelpActivate@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationGetHelpActivate,>(__int64 *a1)
{
  SystemSettings::DataModel::CActivationGetHelpActivate *v2; // rax
  __int64 HelpActivate; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationGetHelpActivate *)operator new(
                                                                  0xF8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    HelpActivate = SystemSettings::DataModel::CActivationGetHelpActivate::CActivationGetHelpActivate(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = HelpActivate;
  }
  return a1;
}
