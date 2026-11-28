/*
 * XREFs of D3D10CreateDevice @ 0x180188110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D10CreateDevice(
        IDXGIAdapter *pAdapter,
        D3D10_DRIVER_TYPE DriverType,
        HMODULE Software,
        UINT Flags,
        UINT SDKVersion,
        ID3D10Device **ppDevice)
{
  if ( ppDevice )
    *ppDevice = 0LL;
  return -2147024769;
}
