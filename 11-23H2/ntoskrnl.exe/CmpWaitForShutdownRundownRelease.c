/*
 * XREFs of CmpWaitForShutdownRundownRelease
 * Callers:
 *     CmShutdownSystem2
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

__int64 CmpWaitForShutdownRundownRelease()
{
  ExWaitForRundownProtectionRelease(&CmpShutdownRundown);
  return _InterlockedExchange64((volatile __int64 *)&CmpShutdownRundown, 1LL);
}
