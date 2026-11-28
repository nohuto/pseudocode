/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18063C7D0
 * Callers:
 *     ?QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180CB0 (-QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockLocalProvider::QueryInterface(CMockLocalProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3090, a2, a3);
}
