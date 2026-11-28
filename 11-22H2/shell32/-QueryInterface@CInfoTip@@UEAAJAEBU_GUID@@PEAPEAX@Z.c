/*
 * XREFs of ?QueryInterface@CInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DF270
 * Callers:
 *     ?QueryInterface@CInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C150 (-QueryInterface@CInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C170 (-QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInfoTip::QueryInterface(CInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DF800, a2, a3);
}
