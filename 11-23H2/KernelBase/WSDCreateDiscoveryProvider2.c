/*
 * XREFs of WSDCreateDiscoveryProvider2 @ 0x1801ACB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDCreateDiscoveryProvider2(
        IWSDXMLContext *pContext,
        WSD_CONFIG_PARAM *pConfigParams,
        DWORD dwConfigParamCount,
        IWSDiscoveryProvider **ppProvider)
{
  if ( ppProvider )
    *ppProvider = 0LL;
  return -2147024769;
}
