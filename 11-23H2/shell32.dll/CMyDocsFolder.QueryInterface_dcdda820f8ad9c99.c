/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMyDocsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMyDocsFolder::QueryInterface((CMyDocsFolder *)(a1 - 16), a2, a3);
}
