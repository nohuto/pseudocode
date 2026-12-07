/*
 * XREFs of ?InternalRelease@?$ComPtr@VCD3DDevice@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1CHolographicInteropTarget@@MEAA@XZ
 *     ?EnsureMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 *     ?GetOrCreateD3DCubeMap@CCompositionCubeMap@@QEAAJPEAVID2DContextOwner@@PEAPEAUID3D11ShaderResourceView@@@Z
 *     ?Initialize@CHolographicInteropTarget@@QEAAJU_LUID@@@Z
 *     ?UpdateMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 * Callees:
 *     ?Release@CD3DDevice@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CD3DDevice>::InternalRelease(CD3DDevice **a1)
{
  CD3DDevice *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CD3DDevice::Release(v1);
  }
  return result;
}
