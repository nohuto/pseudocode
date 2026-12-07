/*
 * XREFs of ?IsHardwareProtected@CD2DResource@@UEBA_NXZ
 * Callers:
 *     ?IsHardwareProtected@CD2DResource@@$4PPPPPPPM@7EBA_NXZ
 *     ?IsHardwareProtected@CD2DResource@@$4PPPPPPPM@A@EBA_NXZ
 *     ?IsHardwareProtected@CD2DResource@@$4PPPPPPPM@BA@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CD2DResource::IsHardwareProtected(CD2DResource *this)
{
  return *((_BYTE *)this - 70);
}
