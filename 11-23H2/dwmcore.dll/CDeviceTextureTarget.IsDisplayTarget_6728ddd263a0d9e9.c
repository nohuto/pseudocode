/*
 * XREFs of ?IsDisplayTarget@CDeviceTextureTarget@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDisplayTarget@CDeviceTextureTarget@@UEBA_NXZ
 */

bool __fastcall CDeviceTextureTarget::IsDisplayTarget(__int64 a1)
{
  return CDeviceTextureTarget::IsDisplayTarget((CDeviceTextureTarget *)(a1 - *(int *)(a1 - 4)));
}
