/*
 * XREFs of D3D12CreateDevice @ 0x1801882D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D12CreateDevice(
        IUnknown *pAdapter,
        D3D_FEATURE_LEVEL MinimumFeatureLevel,
        const IID *const riid,
        void **ppDevice)
{
  if ( ppDevice )
    *ppDevice = 0LL;
  return -2147024769;
}
