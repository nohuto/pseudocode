/*
 * XREFs of NtfsDsmMapOrAllocationCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsDsmMapOrAllocationCompletionRoutine(__int64 a1, __int64 a2, _KEVENT *a3)
{
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
