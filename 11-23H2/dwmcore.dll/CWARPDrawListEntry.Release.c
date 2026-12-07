/*
 * XREFs of ?Release@CWARPDrawListEntry@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CHolographicInteropTaskQueue@@UEAAKXZ
 */

__int64 __fastcall CWARPDrawListEntry::Release(__int64 a1)
{
  return CHolographicInteropTaskQueue::Release((volatile signed __int32 *)(a1 - 64));
}
