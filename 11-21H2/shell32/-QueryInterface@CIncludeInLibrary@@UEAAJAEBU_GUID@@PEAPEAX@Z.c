/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180573690
 * Callers:
 *     ?QueryInterface@CIncludeInLibrary@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014B1F0 (-QueryInterface@CIncludeInLibrary@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014B210 (-QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIncludeInLibrary::QueryInterface(CIncludeInLibrary *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CIncludeInLibrary::QueryInterface'::`2'::qit, a2, a3);
}
