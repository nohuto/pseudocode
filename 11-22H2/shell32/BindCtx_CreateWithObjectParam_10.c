/*
 * XREFs of BindCtx_CreateWithObjectParam_10 @ 0x18057A4D8
 * Callers:
 *     ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z @ 0x180135720 (-_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_14 @ 0x1801D4D4C (BindCtx_AddObjectParam_14.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_10(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = BindCtx_AddObjectParam_14((__int64)ppbc, v5, a2);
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
