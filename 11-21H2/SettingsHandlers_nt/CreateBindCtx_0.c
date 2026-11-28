/*
 * XREFs of CreateBindCtx_0 @ 0x180010EE3
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801DC894 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801DC9B4 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
