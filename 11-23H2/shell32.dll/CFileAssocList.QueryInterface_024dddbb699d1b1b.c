/*
 * XREFs of ?QueryInterface@CFileAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFileAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFileAssocList::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CFileAssocList::QueryInterface((CFileAssocList *)(a1 - 16), a2, a3);
}
