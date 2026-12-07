/*
 * XREFs of ?QueryInterface@CD2DBitmap@@$4PPPPPPPM@BAA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVisualGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CD2DBitmap::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CVisualGroup::QueryInterface(a1 - *(int *)(a1 - 4) - 256, a2, a3);
}
