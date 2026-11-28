/*
 * XREFs of CreateBindCtx_0 @ 0x18000E42B
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x18020D65C (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode_0 @ 0x18020D73C (BindCtx_SetMode_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
