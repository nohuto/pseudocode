/*
 * XREFs of ?QueryInterface@CInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CInfoTip::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CInfoTip::QueryInterface((CInfoTip *)(a1 - 16), a2, a3);
}
