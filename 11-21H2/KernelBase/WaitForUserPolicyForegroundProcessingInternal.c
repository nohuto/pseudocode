/*
 * XREFs of WaitForUserPolicyForegroundProcessingInternal @ 0x1800F5EC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800B8550 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 WaitForUserPolicyForegroundProcessingInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return WaitForUserPolicyForegroundProcessingInternalWorker();
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
