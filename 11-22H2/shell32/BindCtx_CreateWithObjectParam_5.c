/*
 * XREFs of BindCtx_CreateWithObjectParam_5 @ 0x180309D3C
 * Callers:
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180314914 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     BindCtx_AddObjectParam_3 @ 0x1801185E4 (BindCtx_AddObjectParam_3.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_5(__int64 a1, __int64 a2, LPBC *a3)
{
  int v6; // ebx
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = BindCtx_AddObjectParam_3((__int64)ppbc, a1, a2);
    if ( v6 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
