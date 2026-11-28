/*
 * XREFs of ?QueryInterface@CFilterControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802895F0
 * Callers:
 *     ?QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B040 (-QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B060 (-QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterControl::QueryInterface(CFilterControl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DF2D0, a2, a3);
}
