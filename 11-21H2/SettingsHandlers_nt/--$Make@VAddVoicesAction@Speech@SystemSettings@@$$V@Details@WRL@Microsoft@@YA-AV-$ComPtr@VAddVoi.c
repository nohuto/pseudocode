/*
 * XREFs of ??$Make@VAddVoicesAction@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAddVoicesAction@Speech@SystemSettings@@@12@XZ @ 0x1800C1298
 * Callers:
 *     ?CreateInstance@AddVoicesAction@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800C1880 (-CreateInstance@AddVoicesAction@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUI.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800C15F4 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Speech::AddVoicesAction,>(__int64 *a1)
{
  SystemSettings::Speech::AddVoicesAction *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Speech::AddVoicesAction *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Speech::AddVoicesAction::AddVoicesAction(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
