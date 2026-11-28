/*
 * XREFs of BindCtx_RegisterObjectParam_7 @ 0x1801D27BE
 * Callers:
 *     BindCtx_RegisterUIWindow_2 @ 0x1801D283E (BindCtx_RegisterUIWindow_2.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18000E014 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_2 @ 0x18010C4FC (BindCtx_AddObjectParam_2.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_7(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  BindCtx = BindCtx_AddObjectParam_2((__int64)*a4, v6, a3);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((__int64 *)a4);
  return (unsigned int)BindCtx;
}
