/*
 * XREFs of PsUnlockThreadNameShared
 * Callers:
 *     EtwpTraceThreadRundown
 *     EtwTraceThread
 * Callees:
 *     PspUnlockThreadSecurityShared
 */

_QWORD *__fastcall PsUnlockThreadNameShared(__int64 a1, __int64 a2)
{
  return PspUnlockThreadSecurityShared(a1, a2);
}
