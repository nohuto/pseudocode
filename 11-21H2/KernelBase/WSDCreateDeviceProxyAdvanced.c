/*
 * XREFs of WSDCreateDeviceProxyAdvanced @ 0x18017F000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDCreateDeviceProxyAdvanced(
        LPCWSTR pszDeviceId,
        IWSDAddress *pDeviceAddress,
        LPCWSTR pszLocalId,
        IWSDXMLContext *pContext,
        IWSDDeviceProxy **ppDeviceProxy)
{
  if ( ppDeviceProxy )
    *ppDeviceProxy = 0LL;
  return -2147024769;
}
