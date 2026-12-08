/*
 * XREFs of BindCtx_RegisterObjectParam
 * Callers:
 *     BindCtx_RegisterFolderEnumMode
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_0
 *     CreateBindCtx_0
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx_0; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *, __int64))a1->lpVtbl->AddRef)(a1, a2);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a4);
    if ( BindCtx_0 < 0 )
    {
      return (unsigned int)BindCtx_0;
    }
  }
  BindCtx_0 = BindCtx_AddObjectParam_0(*a4, v6, a3);
  if ( BindCtx_0 < 0 )
  {
    SafeRelease<IBindCtx>((__int64 *)a4);
  }
  return (unsigned int)BindCtx_0;
}
