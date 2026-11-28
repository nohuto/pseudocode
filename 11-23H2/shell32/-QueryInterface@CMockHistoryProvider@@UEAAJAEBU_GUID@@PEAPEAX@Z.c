/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18063BD50
 * Callers:
 *     ?QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801811E0 (-QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockHistoryProvider::QueryInterface(CMockHistoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3190, a2, a3);
}
