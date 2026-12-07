/*
 * XREFs of ?QueryInterface@CEnumThread@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CEnumThread@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CEnumThread::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CEnumThread::QueryInterface((CEnumThread *)(a1 - 8), a2, a3);
}
