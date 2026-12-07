/*
 * XREFs of EtwpCheckSystemTraceAccess
 * Callers:
 *     EtwpUpdateTrace
 *     EtwQueryPerformanceTraceInformation
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpCheckGuidAccess
 *     EtwpCheckLoggerControlAccess
 */

__int64 __fastcall EtwpCheckSystemTraceAccess(__int64 a1, ACCESS_MASK a2)
{
  if ( (*(_DWORD *)(a1 + 816) & 0x20) != 0 )
  {
    return EtwpCheckLoggerControlAccess(a2, a1);
  }
  else
  {
    return EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, a2, 0LL);
  }
}
