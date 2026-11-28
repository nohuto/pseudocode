/*
 * XREFs of BindCtx_RegisterObjectParam_1 @ 0x18010CC70
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x18010CCD4 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_2 @ 0x18010CBAC (BindCtx_AddObjectParam_2.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_1(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_2((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
