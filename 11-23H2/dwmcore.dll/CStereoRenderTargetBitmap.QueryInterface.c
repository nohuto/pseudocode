/*
 * XREFs of ?QueryInterface@CStereoRenderTargetBitmap@@$4PPPPPPPM@MI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVisualGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CStereoRenderTargetBitmap::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CVisualGroup::QueryInterface(a1 - *(int *)(a1 - 4) - 200, a2, a3);
}
