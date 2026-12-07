/*
 * XREFs of EtwpFreeRegistration
 * Callers:
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpFreeRegistration(_QWORD *a1)
{
  __int64 result; // rax

  memset_thunk_772440563353939046(a1 + 11, 0, 0xA8uLL);
  result = RtlpInterlockedPushEntrySList((__int128 *)&EtwpFreeRegistrationList, a1);
  _InterlockedDecrement(&EtwpRegistrationCount);
  return result;
}
