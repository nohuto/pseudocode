/*
 * XREFs of AreThereVisibleShutdownScriptsInternal @ 0x180123410
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800B32DC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall AreThereVisibleShutdownScriptsInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return AreThereVisibleShutdownScriptsInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
