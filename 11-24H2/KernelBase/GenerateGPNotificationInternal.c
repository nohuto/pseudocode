/*
 * XREFs of GenerateGPNotificationInternal @ 0x18012B6D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180127F9C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GenerateGPNotificationInternal(unsigned int a1, __int64 a2, unsigned int a3)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GenerateGPNotificationInternalWorker(a1, a2, a3);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
