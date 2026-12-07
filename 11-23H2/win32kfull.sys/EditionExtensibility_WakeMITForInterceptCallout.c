/*
 * XREFs of EditionExtensibility_WakeMITForInterceptCallout
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionExtensibility_WakeMITForInterceptCallout(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(SGDGetUserSessionState(a1, a2, a3) + 15984), 1, 1) )
  {
    return 0LL;
  }
  EtwTraceWakeMIT(4LL);
  return (unsigned __int8)WakeMIT(4LL);
}
