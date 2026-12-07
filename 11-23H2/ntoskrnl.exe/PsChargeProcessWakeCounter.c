/*
 * XREFs of PsChargeProcessWakeCounter
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     EtwpQueueNotification
 *     PopPowerRequestSpecialRequestSet
 *     PspCreateActivityReference
 * Callees:
 *     PsGetProcessInheritedFromUniqueProcessId
 *     PspChargeProcessWakeCounter
 */

unsigned __int64 __fastcall PsChargeProcessWakeCounter(__int64 Object, int a2, signed int a3, __int64 a4)
{
  unsigned __int64 result; // rax

  result = PsGetProcessInheritedFromUniqueProcessId(Object);
  if ( result )
  {
    return PspChargeProcessWakeCounter(Object, a2, a3, a4, 1, 1, 0LL);
  }
  return result;
}
