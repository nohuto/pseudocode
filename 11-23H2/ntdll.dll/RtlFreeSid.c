/*
 * XREFs of RtlFreeSid
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 */

PVOID RtlFreeSid(PSID Sid)
{
  PSID v1; // rbx

  v1 = Sid;
  if ( RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Sid) )
  {
    return 0LL;
  }
  return v1;
}
