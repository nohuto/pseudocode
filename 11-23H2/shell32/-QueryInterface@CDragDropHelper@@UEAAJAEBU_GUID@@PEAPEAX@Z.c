/*
 * XREFs of ?QueryInterface@CDragDropHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A77E0
 * Callers:
 *     ?QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CAE0 (-QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CB00 (-QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDragDropHelper::QueryInterface(CDragDropHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DFA00, a2, a3);
}
