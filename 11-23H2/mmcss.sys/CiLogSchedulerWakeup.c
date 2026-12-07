/*
 * XREFs of CiLogSchedulerWakeup
 * Callers:
 *     CiSchedulerSleep
 *     CiSchedulerThreadFunction
 *     CiSchedulerWait
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall CiLogSchedulerWakeup(int a1)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  UserData.Ptr = (ULONGLONG)&v3;
  *(_QWORD *)&UserData.Size = 4LL;
  return EtwWrite(RegHandle, &CiSchedulerWakeupEvent, 0LL, 1u, &UserData);
}
