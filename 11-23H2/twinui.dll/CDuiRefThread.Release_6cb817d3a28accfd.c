/*
 * XREFs of ?Release@CDuiRefThread@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDuiRefThread@@UEAAKXZ
 */

__int64 __fastcall CDuiRefThread::Release(__int64 a1)
{
  return CDuiRefThread::Release((CRefThread *)(a1 - 32));
}
