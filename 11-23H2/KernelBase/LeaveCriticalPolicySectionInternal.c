/*
 * XREFs of LeaveCriticalPolicySectionInternal @ 0x18008A940
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800B32DC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall LeaveCriticalPolicySectionInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return LeaveCriticalPolicySectionInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
