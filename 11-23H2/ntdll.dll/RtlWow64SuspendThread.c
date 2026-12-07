/*
 * XREFs of RtlWow64SuspendThread
 * Callers:
 *     <none>
 * Callees:
 *     RtlpWow64SuspendThread
 */

__int64 __fastcall RtlWow64SuspendThread(void *a1, int *a2)
{
  return RtlpWow64SuspendThread(a1, 0LL, a2);
}
