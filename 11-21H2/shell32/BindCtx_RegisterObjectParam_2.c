/*
 * XREFs of BindCtx_RegisterObjectParam_2 @ 0x180165640
 * Callers:
 *     BindCtx_RegisterUIWindow_0 @ 0x1801656A2 (BindCtx_RegisterUIWindow_0.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_4 @ 0x18016557E (BindCtx_AddObjectParam_4.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_2(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_4((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
