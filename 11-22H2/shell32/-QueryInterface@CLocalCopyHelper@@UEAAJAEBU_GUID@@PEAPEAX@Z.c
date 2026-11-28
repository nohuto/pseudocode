/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180414430
 * Callers:
 *     ?QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174190 (-QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801741B0 (-QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLocalCopyHelper::QueryInterface(CLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1090, a2, a3);
}
