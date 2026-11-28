/*
 * XREFs of ?QueryInterface@CEnumCategoryGUID@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028D580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumCategoryGUID::QueryInterface(CEnumCategoryGUID *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180655AF0, a2, a3);
}
