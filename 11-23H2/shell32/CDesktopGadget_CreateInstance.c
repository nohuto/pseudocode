/*
 * XREFs of CDesktopGadget_CreateInstance @ 0x18047BF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VCDesktopGadget@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopGadget@@@12@XZ @ 0x18047BD6C (--$Make@VCDesktopGadget@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDesktopGadget@@@12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopGadget_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD *); // rbx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  Microsoft::WRL::Details::Make<CDesktopGadget,>(&v8);
  v6 = v8;
  if ( v8 )
    v5 = (**v8)(v8, a2, a3);
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v6)[2])(v6);
  return v5;
}
