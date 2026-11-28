/*
 * XREFs of ?QueryInterface@CSFStorageEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A4600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSFStorageEnum::QueryInterface(CSFStorageEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070F4C0, a2, a3);
}
