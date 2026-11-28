/*
 * XREFs of D3D12SerializeRootSignature @ 0x180188330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D12SerializeRootSignature(
        const D3D12_ROOT_SIGNATURE_DESC *pRootSignature,
        D3D_ROOT_SIGNATURE_VERSION Version,
        ID3DBlob **ppBlob,
        ID3DBlob **ppErrorBlob)
{
  if ( ppBlob )
    *ppBlob = 0LL;
  if ( ppErrorBlob )
    *ppErrorBlob = 0LL;
  return -2147024769;
}
