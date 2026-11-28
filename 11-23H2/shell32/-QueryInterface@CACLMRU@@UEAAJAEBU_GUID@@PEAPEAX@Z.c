/*
 * XREFs of ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C0890
 * Callers:
 *     ?QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178200 (-QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178220 (-QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178240 (-QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMRU::QueryInterface(CACLMRU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1FB0, a2, a3);
}
