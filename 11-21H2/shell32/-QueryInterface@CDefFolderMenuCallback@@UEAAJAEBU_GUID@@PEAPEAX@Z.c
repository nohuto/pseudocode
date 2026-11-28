/*
 * XREFs of ?QueryInterface@CDefFolderMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefFolderMenuCallback::QueryInterface(
        CDefFolderMenuCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CDefFolderMenuCallback::QueryInterface'::`2'::qit, a2, a3);
}
