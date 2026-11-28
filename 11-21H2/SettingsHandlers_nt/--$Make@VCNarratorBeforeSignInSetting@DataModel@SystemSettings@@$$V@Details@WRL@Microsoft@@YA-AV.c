/*
 * XREFs of ??$Make@VCNarratorBeforeSignInSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorBeforeSignInSetting@DataModel@SystemSettings@@@12@XZ @ 0x180074FE8
 * Callers:
 *     ?CreateInstance@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800778C0 (-CreateInstance@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076158 (--0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorBeforeSignInSetting,>(__int64 a1)
{
  SystemSettings::DataModel::CNarratorBeforeSignInSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)operator new(
                                                                    0x100uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CNarratorBeforeSignInSetting::CNarratorBeforeSignInSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
