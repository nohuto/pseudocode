/*
 * XREFs of ?IsHardwareProtected@CD2DResource@@$4PPPPPPPM@BA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CD2DResource@@UEBA_NXZ
 */

bool __fastcall CD2DResource::IsHardwareProtected(__int64 a1)
{
  return CD2DResource::IsHardwareProtected((CD2DResource *)(a1 - *(int *)(a1 - 4) - 16));
}
