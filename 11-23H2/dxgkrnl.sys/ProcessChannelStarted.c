/*
 * XREFs of ProcessChannelStarted
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ProcessChannelStarted()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // rbx

  result = ((__int64 (*)(void))qword_1C0141F08)();
  v2 = result;
  if ( result )
  {
    result = WdLogNewEntry5_WdTrace(v1);
    *(_QWORD *)(result + 24) = v2;
  }
  return result;
}
