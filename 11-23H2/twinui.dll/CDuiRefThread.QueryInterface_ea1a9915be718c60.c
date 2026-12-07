/*
 * XREFs of ?QueryInterface@CDuiRefThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDuiRefThread::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDuiRefThread::QueryInterface((CDuiRefThread *)(a1 - 32), a2, a3);
}
