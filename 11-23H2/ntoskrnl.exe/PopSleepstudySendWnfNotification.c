/*
 * XREFs of PopSleepstudySendWnfNotification
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     __security_check_cookie
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopSleepstudySendWnfNotification(const _WNF_STATE_NAME *a1, __int128 *a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int128 Buffer; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v3 = *a2;
  v6 = a3;
  Buffer = v3;
  return ZwUpdateWnfStateData(a1, &Buffer, 0x18u, 0LL, 0LL, 0, 0);
}
