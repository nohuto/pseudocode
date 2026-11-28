/*
 * XREFs of sub_180005334 @ 0x180005334
 * Callers:
 *     ArmFeatureUsageSubscriberFlushNotification @ 0x180005320 (ArmFeatureUsageSubscriberFlushNotification.c)
 *     sub_1800B6A00 @ 0x1800B6A00 (sub_1800B6A00.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     CreateThreadpoolTimer @ 0x180073380 (CreateThreadpoolTimer.c)
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_180073400 @ 0x180073400 (sub_180073400.c)
 *     sub_180133778 @ 0x180133778 (sub_180133778.c)
 */

void __fastcall sub_180005334(char *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( *pv && !(unsigned __int8)sub_180041CE4() )
  {
    sub_180041F1C(&SRWLock, pv + 32);
    if ( !pv[65] )
    {
      if ( !*((_QWORD *)pv + 6) )
      {
        sub_180133778(&v3);
        ThreadpoolTimer = CreateThreadpoolTimer(pfnti, pv, 0LL);
        sub_1800733B8(pv + 48, ThreadpoolTimer);
        sub_180068348(&v3);
      }
      sub_180073400(pv + 48, pv + 65, 300000LL);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
