/*
 * XREFs of ?QueryInterface@CCommandFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CB180
 * Callers:
 *     ?QueryInterface@CCommandFolderEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178EE0 (-QueryInterface@CCommandFolderEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolderEnum::QueryInterface(CCommandFolderEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommandFolderEnum::QueryInterface'::`2'::qit, a2, a3);
}
