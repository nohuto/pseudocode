/*
 * XREFs of ??$Make@VFixMsa@CDPDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFixMsa@CDPDataModel@SystemSettings@@@12@XZ @ 0x18009AFD8
 * Callers:
 *     ?CreateInstance@FixMsa@CDPDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18009B070 (-CreateInstance@FixMsa@CDPDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISet.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x18009B11C (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::CDPDataModel::FixMsa,>(__int64 *a1)
{
  SystemSettings::CDPDataModel::FixMsa *v2; // rax
  __int64 fixed; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::CDPDataModel::FixMsa *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    fixed = SystemSettings::CDPDataModel::FixMsa::FixMsa(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = fixed;
  }
  return a1;
}
