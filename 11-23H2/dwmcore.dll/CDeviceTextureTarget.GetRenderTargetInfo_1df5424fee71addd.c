/*
 * XREFs of ?GetRenderTargetInfo@CDeviceTextureTarget@@$4PPPPPPPM@A@EBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 */

__int64 __fastcall CDeviceTextureTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  return CDeviceTextureTarget::GetRenderTargetInfo(a1 - *(int *)(a1 - 4), a2);
}
