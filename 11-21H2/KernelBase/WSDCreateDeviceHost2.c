/*
 * XREFs of WSDCreateDeviceHost2 @ 0x18017EF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDCreateDeviceHost2(
        LPCWSTR pszLocalId,
        IWSDXMLContext *pContext,
        WSD_CONFIG_PARAM *pConfigParams,
        DWORD dwConfigParamCount,
        IWSDDeviceHost **ppDeviceHost)
{
  if ( ppDeviceHost )
    *ppDeviceHost = 0LL;
  return -2147024769;
}
