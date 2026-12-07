/*
 * XREFs of SmpGetFirstSessionId
 * Callers:
 *     SmscpParseArgs
 *     wmain
 * Callees:
 *     <none>
 */

ULONG SmpGetFirstSessionId()
{
  ULONG result; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -2500000LL;
  while ( 1 )
  {
    result = RtlGetCurrentServiceSessionId();
    if ( result != -1 )
    {
      break;
    }
    NtDelayExecution(0, &Interval);
  }
  return result;
}
