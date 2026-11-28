/*
 * XREFs of BindCtx_CreateWithObjectParam_2 @ 0x18032A3FC
 * Callers:
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x18032DE54 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_2 @ 0x18032A37C (BindCtx_AddObjectParam_2.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_2(__int64 a1, IBindCtx *a2, LPBC *a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  CDummyUnknown *v6; // r8
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+38h] [rbp+10h] BYREF

  ppbc = a2;
  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_2((__int64)ppbc, v4, v6);
    if ( v5 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
  }
  return (unsigned int)v5;
}
