/*
 * XREFs of ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C0F20
 * Callers:
 *     ?QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177CB0 (-QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177CD0 (-QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177CF0 (-QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMRU::QueryInterface(CACLMRU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1E70, a2, a3);
}
