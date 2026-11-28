/*
 * XREFs of ForceSyncFgPolicyInternal @ 0x1800F5A70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800B8550 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall ForceSyncFgPolicyInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return ForceSyncFgPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
