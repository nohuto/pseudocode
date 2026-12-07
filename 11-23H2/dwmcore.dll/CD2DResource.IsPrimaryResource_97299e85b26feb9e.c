/*
 * XREFs of ?IsPrimaryResource@CD2DResource@@$4PPPPPPPM@BAA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryResource@CD2DResource@@UEBA_NXZ
 */

bool __fastcall CD2DResource::IsPrimaryResource(__int64 a1)
{
  return CD2DResource::IsPrimaryResource((CD2DResource *)(a1 - *(int *)(a1 - 4) - 256));
}
