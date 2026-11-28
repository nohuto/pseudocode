/*
 * XREFs of ShowModelessHTMLDialog @ 0x18018C7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ShowModelessHTMLDialog(
        HWND hwndParent,
        IMoniker *pMk,
        VARIANT *pvarArgIn,
        VARIANT *pvarOptions,
        IHTMLWindow2 **ppWindow)
{
  if ( ppWindow )
    *ppWindow = 0LL;
  return -2147024769;
}
