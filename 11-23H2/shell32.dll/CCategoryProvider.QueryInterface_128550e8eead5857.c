/*
 * XREFs of ?QueryInterface@CCategoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryProvider::QueryInterface(CCategoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DF7F0, a2, a3);
}
