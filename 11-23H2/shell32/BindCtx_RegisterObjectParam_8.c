/*
 * XREFs of BindCtx_RegisterObjectParam_8 @ 0x1801DD128
 * Callers:
 *     BindCtx_RegisterUIWindow_3 @ 0x1801DD18A (BindCtx_RegisterUIWindow_3.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_17 @ 0x1801DD0A2 (BindCtx_AddObjectParam_17.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_8(__int64 a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_17((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
