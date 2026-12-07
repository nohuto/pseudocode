/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CIncludeInLibrary@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CIncludeInLibrary::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIncludeInLibrary::QueryInterface((CIncludeInLibrary *)(a1 - 16), a2, a3);
}
