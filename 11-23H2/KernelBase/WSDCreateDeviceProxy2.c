/*
 * XREFs of WSDCreateDeviceProxy2 @ 0x1801ACAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDCreateDeviceProxy2(
        LPCWSTR pszDeviceId,
        LPCWSTR pszLocalId,
        IWSDXMLContext *pContext,
        WSD_CONFIG_PARAM *pConfigParams,
        DWORD dwConfigParamCount,
        IWSDDeviceProxy **ppDeviceProxy)
{
  if ( ppDeviceProxy )
    *ppDeviceProxy = 0LL;
  return -2147024769;
}
