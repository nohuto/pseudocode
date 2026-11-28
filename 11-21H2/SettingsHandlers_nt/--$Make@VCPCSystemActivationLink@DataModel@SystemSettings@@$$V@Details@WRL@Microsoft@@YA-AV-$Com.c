/*
 * XREFs of ??$Make@VCPCSystemActivationLink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemActivationLink@DataModel@SystemSettings@@@12@XZ @ 0x180083890
 * Callers:
 *     ?CreateInstance@CPCSystemActivationLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180088130 (-CreateInstance@CPCSystemActivationLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPCSystemActivationLink@DataModel@SystemSettings@@QEAA@XZ @ 0x180084FBC (--0CPCSystemActivationLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemActivationLink,>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemActivationLink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemActivationLink *)operator new(
                                                               0xF0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemActivationLink::CPCSystemActivationLink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
