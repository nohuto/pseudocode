/*
 * XREFs of ??$Make@VCInputMultiFingerGestureSetting@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputMultiFingerGestureSetting@Input@SystemSettings@@@12@XZ @ 0x180176F0C
 * Callers:
 *     ?CreateInstance@CInputMultiFingerGestureSetting@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180177580 (-CreateInstance@CInputMultiFingerGestureSetting@Input@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ @ 0x180177370 (--0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputMultiFingerGestureSetting,>(__int64 *a1)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputMultiFingerGestureSetting *)operator new(
                                                                   0x130uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
