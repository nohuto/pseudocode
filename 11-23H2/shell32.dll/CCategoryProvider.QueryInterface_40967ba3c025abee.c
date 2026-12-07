/*
 * XREFs of ?QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCategoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCategoryProvider::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCategoryProvider::QueryInterface((CCategoryProvider *)(a1 - 8), a2, a3);
}
