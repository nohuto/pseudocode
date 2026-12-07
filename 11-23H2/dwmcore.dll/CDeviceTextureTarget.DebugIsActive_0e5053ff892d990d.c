/*
 * XREFs of ?DebugIsActive@CDeviceTextureTarget@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DebugIsActive@CDeviceTextureTarget@@UEBA_NXZ
 */

bool __fastcall CDeviceTextureTarget::DebugIsActive(__int64 a1)
{
  return CDeviceTextureTarget::DebugIsActive((CDeviceTextureTarget *)(a1 - *(int *)(a1 - 4)));
}
