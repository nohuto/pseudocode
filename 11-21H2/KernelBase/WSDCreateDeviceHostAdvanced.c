/*
 * XREFs of WSDCreateDeviceHostAdvanced @ 0x18017EFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WSDCreateDeviceHostAdvanced(
        LPCWSTR pszLocalId,
        IWSDXMLContext *pContext,
        IWSDAddress **ppHostAddresses,
        DWORD dwHostAddressCount,
        IWSDDeviceHost **ppDeviceHost)
{
  if ( ppDeviceHost )
    *ppDeviceHost = 0LL;
  return -2147024769;
}
