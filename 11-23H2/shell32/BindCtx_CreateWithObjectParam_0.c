/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x18011A17C
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800AC770 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1803827B4 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     BindCtx_AddObjectParam_3 @ 0x18011A0B4 (BindCtx_AddObjectParam_3.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(__int64 a1, __int64 a2, LPBC *a3)
{
  int v5; // ebx
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_3((__int64)ppbc, (__int64)L"ProgressAggregatorProvider", a2);
    if ( v5 >= 0 )
    {
      v6 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v5;
}
