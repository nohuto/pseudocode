/*
 * XREFs of ??$Make@VColorFilteringActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800578E0
 * Callers:
 *     ?CreateInstance@ColorFilteringActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18005E840 (-CreateInstance@ColorFilteringActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005AE9C (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::ColorFilteringActiveSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::ColorFilteringActiveSetting *v2; // rax
  __int64 active; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::ColorFilteringActiveSetting *)operator new(
                                                                   0x128uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    active = SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = active;
  }
  return a1;
}
