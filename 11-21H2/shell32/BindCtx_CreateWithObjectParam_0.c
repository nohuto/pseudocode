/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x1801FBA90
 * Callers:
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x18020359C (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_2 @ 0x180162658 (BindCtx_AddObjectParam_2.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  CDummyUnknown *v5; // r8
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_2((__int64)ppbc, (__int64)L"Avoid Drive Restriction Policy", v5);
    if ( v4 >= 0 )
    {
      v6 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
