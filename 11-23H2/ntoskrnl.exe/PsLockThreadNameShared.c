/*
 * XREFs of PsLockThreadNameShared
 * Callers:
 *     EtwpTraceThreadRundown
 *     EtwTraceThread
 * Callees:
 *     PspLockThreadSecurityShared
 */

void __fastcall PsLockThreadNameShared(__int64 a1, __int64 a2)
{
  PspLockThreadSecurityShared(a1, a2);
}
