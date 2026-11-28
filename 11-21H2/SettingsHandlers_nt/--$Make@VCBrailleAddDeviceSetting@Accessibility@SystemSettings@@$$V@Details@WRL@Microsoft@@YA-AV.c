/*
 * XREFs of ??$Make@VCBrailleAddDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleAddDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180026B24
 * Callers:
 *     ?CreateInstance@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180032C30 (-CreateInstance@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@Data.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002AF94 (--0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleAddDeviceSetting,>(__int64 a1)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)operator new(
                                                                    0x160uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::CBrailleAddDeviceSetting::CBrailleAddDeviceSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
