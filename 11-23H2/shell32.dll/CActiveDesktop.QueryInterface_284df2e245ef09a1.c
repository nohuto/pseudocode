/*
 * XREFs of ?QueryInterface@CActiveDesktop@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CActiveDesktop::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CActiveDesktop::QueryInterface((CActiveDesktop *)(a1 - 8), a2, a3);
}
