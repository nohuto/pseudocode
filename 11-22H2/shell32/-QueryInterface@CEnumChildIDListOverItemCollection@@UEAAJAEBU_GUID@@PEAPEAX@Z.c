/*
 * XREFs of ?QueryInterface@CEnumChildIDListOverItemCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180373FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumChildIDListOverItemCollection::QueryInterface(
        CEnumChildIDListOverItemCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E0280, a2, a3);
}
