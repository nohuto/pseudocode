/*
 * XREFs of WSDCreateDeviceProxy @ 0x1801ACAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDCreateDeviceProxy(
        LPCWSTR pszDeviceId,
        LPCWSTR pszLocalId,
        IWSDXMLContext *pContext,
        IWSDDeviceProxy **ppDeviceProxy)
{
  if ( ppDeviceProxy )
    *ppDeviceProxy = 0LL;
  return -2147024769;
}
