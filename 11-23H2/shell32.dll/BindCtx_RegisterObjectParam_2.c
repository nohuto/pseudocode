/*
 * XREFs of BindCtx_RegisterObjectParam_2
 * Callers:
 *     BindCtx_RegisterUIWindow_0
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     BindCtx_AddObjectParam_3
 */

__int64 __fastcall BindCtx_RegisterObjectParam_2(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_3((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
    {
      SafeRelease<IBindCtx>((__int64 *)a4);
    }
  }
  return (unsigned int)BindCtx;
}
