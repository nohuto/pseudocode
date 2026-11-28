/*
 * XREFs of ?QueryInterface@CRecycleBinBaseEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180494AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBaseEnum::QueryInterface(CRecycleBinBaseEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1C40, a2, a3);
}
