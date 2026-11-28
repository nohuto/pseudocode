/*
 * XREFs of ?QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDetailsContainer::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CDUISizerElement::QueryInterface((CDUISizerElement *)(a1 - 208), a2, a3);
}
