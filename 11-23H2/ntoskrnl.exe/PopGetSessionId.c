/*
 * XREFs of PopGetSessionId
 * Callers:
 *     PopPowerSourceChangeCallback
 * Callees:
 *     PsGetProcessSessionIdEx
 */

__int64 PopGetSessionId()
{
  return PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
}
