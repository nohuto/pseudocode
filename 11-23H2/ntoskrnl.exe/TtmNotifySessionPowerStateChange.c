/*
 * XREFs of TtmNotifySessionPowerStateChange
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmiLogSessionPowerStateChange
 *     TtmiScheduleSessionWorker
 *     TtmpAcquireSessionById
 */

void __fastcall TtmNotifySessionPowerStateChange(int a1, char a2)
{
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = TtmpAcquireSessionById(&v7, a1);
  if ( v3 < 0 )
  {
    TtmiLogError("TtmNotifySessionPowerStateChange", 3211, v3, -1);
    return;
  }
  TtmiLogSessionPowerStateChange(a2);
  v4 = v7;
  v5 = *(_DWORD *)(v7 + 4);
  if ( a2 )
  {
    if ( (v5 & 0x80u) != 0 )
    {
      v6 = v5 & 0xFFFFFB7F;
      goto LABEL_8;
    }
  }
  else if ( (v5 & 0x40) != 0 )
  {
    v6 = v5 & 0xFFFFFBBF | 0x400;
LABEL_8:
    *(_DWORD *)(v7 + 4) = v6;
    TtmiScheduleSessionWorker(v4, 4);
  }
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
}
