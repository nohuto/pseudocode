/*
 * XREFs of BindCtx_RegisterObjectParam_3
 * Callers:
 *     BindCtx_RegisterUIWindow_1
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_3
 */

__int64 __fastcall BindCtx_RegisterObjectParam_3(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *, __int64))a1->lpVtbl->AddRef)(a1, a2);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
    {
      return (unsigned int)BindCtx;
    }
  }
  BindCtx = BindCtx_AddObjectParam_3(*a4, (__int64)L"UI During Binding", a3);
  if ( BindCtx < 0 )
  {
    SafeRelease<IBindCtx>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
