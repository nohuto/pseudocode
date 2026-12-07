/*
 * XREFs of IoAllocateGenericErrorLogEntry
 * Callers:
 *     IopLogBlockedDriverEvent
 *     MiBadMemoryLogger
 *     MiLogFailedDriverLoad
 *     PnpLogEvent
 * Callees:
 *     IopAllocateErrorLogEntry
 */

_WORD *__fastcall IoAllocateGenericErrorLogEntry(char a1)
{
  return IopAllocateErrorLogEntry(0LL, 0LL, a1);
}
