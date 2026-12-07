/*
 * XREFs of CreateBindCtx_0
 * Callers:
 *     BindCtx_RegisterObjectParam
 *     BindCtx_SetMode_0
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
