/*
 * XREFs of ?QueryInterface@CColorKeyBitmapRealization@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVisualGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CColorKeyBitmapRealization::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CVisualGroup::QueryInterface(a1 - 128, a2, a3);
}
