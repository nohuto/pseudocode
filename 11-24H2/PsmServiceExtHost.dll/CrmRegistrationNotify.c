/*
 * XREFs of CrmRegistrationNotify
 * Callers:
 *     CrmActivityStart
 *     CrmActivityUpdate
 *     CrmGlobalsPeriodicNotifier
 *     CrmRegistrationReadyQueueRemoveAndNotify
 * Callees:
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmActivityTelemetryUpdate
 *     CrmLogRegistrationNotify
 */

__int64 __fastcall CrmRegistrationNotify(PRTL_SRWLOCK SRWLock, WNF_STATE_NAME *a2, ULONG a3)
{
  NTSTATUS v4; // ebp
  unsigned int v5; // esi
  ULONG v7; // eax
  unsigned __int64 UnbiasedInterruptTimeMs64; // rax
  unsigned __int64 v10; // rax
  ULONG Buffer; // [rsp+60h] [rbp+18h] BYREF

  Buffer = a3;
  v4 = 0;
  v5 = 0;
  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  v7 = a2[15].Data[1];
  if ( Buffer != v7 )
  {
    v5 = 1;
    if ( v7 )
    {
      if ( v7 == 1 && a2[8].Data[0] == 1301 )
      {
        CrmActivityTelemetryUpdate((__int64)a2, 1);
        a2[32].Value = -1LL;
        a2[35].Value = -1LL;
      }
    }
    else if ( a2[8].Data[0] == 1301 )
    {
      CrmActivityTelemetryUpdate((__int64)a2, 0);
      a2[31].Value = -1LL;
      a2[34].Value = -1LL;
    }
    if ( Buffer )
    {
      if ( Buffer == 1 )
      {
        if ( a2[8].Data[0] == 1301 )
        {
          UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
          a2[32].Value = UnbiasedInterruptTimeMs64;
          a2[35].Value = UnbiasedInterruptTimeMs64;
          ++a2[43].Data[1];
          RtlAcquireSRWLockExclusive(&stru_1800EBC58);
          GetCurrentThreadId();
          ++dword_1800EBCD4;
          dword_1800EBC60 = 0;
          RtlReleaseSRWLockExclusive(&stru_1800EBC58);
        }
        a2[45].Data[0] = 1;
      }
    }
    else
    {
      if ( a2[8].Data[0] == 1301 )
      {
        v10 = CempQueryUnbiasedInterruptTimeMs64();
        a2[31].Value = v10;
        a2[34].Value = v10;
        ++a2[43].Data[0];
        RtlAcquireSRWLockExclusive(&stru_1800EBC58);
        GetCurrentThreadId();
        ++dword_1800EBCD0;
        dword_1800EBC60 = 0;
        RtlReleaseSRWLockExclusive(&stru_1800EBC58);
      }
      a2[44].Data[1] = 1;
    }
    if ( a2[18].Data[0] || a2[18].Data[1] )
    {
      v4 = RtlPublishWnfStateData(a2[18], 0LL, &Buffer, 4u, 0LL);
    }
    a2[15].Data[1] = Buffer;
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  CrmLogRegistrationNotify((__int64)SRWLock, (__int64)a2, v5, Buffer, v4);
  return v5;
}
