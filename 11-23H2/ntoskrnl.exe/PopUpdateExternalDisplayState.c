/*
 * XREFs of PopUpdateExternalDisplayState
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopAcquirePolicyLock
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopUpdateExternalDisplayState(char a1)
{
  char v3; // [rsp+30h] [rbp-48h] BYREF
  char v4[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  PopAcquirePolicyLock();
  PopConsoleExternalDisplayConnected = a1;
  if ( (unsigned int)dword_140C03950 > 5 )
  {
    v7 = 0;
    v5 = &v3;
    v3 = a1;
    v6 = 1;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C03950, &word_14002EC86, 0LL, 0LL, 3, v4);
  }
  PopQueueWorkItem((__int64)&PopExternalMonitorUpdatedWorkItem, DelayedWorkQueue);
  return PopReleasePolicyLock();
}
