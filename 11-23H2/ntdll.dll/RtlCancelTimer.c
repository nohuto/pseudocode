/*
 * XREFs of RtlCancelTimer
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteTimer
 */

NTSTATUS __fastcall RtlCancelTimer(void *a1, void *a2)
{
  return RtlDeleteTimer(a1, a2, 0LL);
}
