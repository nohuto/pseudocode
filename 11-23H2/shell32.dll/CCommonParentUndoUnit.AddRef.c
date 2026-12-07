/*
 * XREFs of ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CExtractConstIcon@@UEAAKXZ
 */

__int64 __fastcall CCommonParentUndoUnit::AddRef(__int64 a1)
{
  return CExtractConstIcon::AddRef((CExtractConstIcon *)(a1 - 16));
}
