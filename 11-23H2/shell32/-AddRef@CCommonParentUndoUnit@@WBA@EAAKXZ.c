/*
 * XREFs of ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180169C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::AddRef(__int64 a1)
{
  return CExtractConstIcon::AddRef((CExtractConstIcon *)(a1 - 16));
}
