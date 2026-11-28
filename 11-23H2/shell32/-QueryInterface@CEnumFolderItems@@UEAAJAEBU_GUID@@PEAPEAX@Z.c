/*
 * XREFs of ?QueryInterface@CEnumFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DE4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItems::QueryInterface(CEnumFolderItems *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3330, a2, a3);
}
