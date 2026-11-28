/*
 * XREFs of UiaIAccessibleFromProvider @ 0x1800A83D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall UiaIAccessibleFromProvider(
        IRawElementProviderSimple *pProvider,
        DWORD dwFlags,
        IAccessible **ppAccessible,
        VARIANT *pvarChild)
{
  *ppAccessible = 0LL;
  pvarChild->vt = 0;
  return -2147467259;
}
