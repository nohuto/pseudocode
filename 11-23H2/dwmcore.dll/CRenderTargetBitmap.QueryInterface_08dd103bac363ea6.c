/*
 * XREFs of ?QueryInterface@CRenderTargetBitmap@@$4PPPPPPPM@NA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVisualGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CRenderTargetBitmap::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CVisualGroup::QueryInterface(a1 - *(int *)(a1 - 4) - 208, a2, a3);
}
