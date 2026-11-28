/*
 * XREFs of CreateBindCtx_0 @ 0x18005F92B
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180260D7C (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x180260E48 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
