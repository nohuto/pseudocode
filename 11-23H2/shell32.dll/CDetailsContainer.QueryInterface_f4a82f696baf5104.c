/*
 * XREFs of ?QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CDetailsContainer::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CDUISizerElement::QueryInterface((CDUISizerElement *)(a1 - 200), a2, a3);
}
