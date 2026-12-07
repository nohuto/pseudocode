/*
 * XREFs of BindCtx_RegisterObjectParam_0
 * Callers:
 *     ?Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_0
 */

__int64 __fastcall BindCtx_RegisterObjectParam_0(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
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
    {
      return (unsigned int)BindCtx;
    }
  }
  BindCtx = BindCtx_AddObjectParam_0((__int64)*a4, a2, a3);
  if ( BindCtx < 0 )
  {
    SafeRelease<IBindCtx>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
