/*
 * XREFs of SetPdoIdle @ 0x1C0002D38
 * Callers:
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     PdoIdleInsertIrp @ 0x1C000CCF0 (PdoIdleInsertIrp.c)
 *     PdoIdleRemoveIrp @ 0x1C000CD70 (PdoIdleRemoveIrp.c)
 *     PdoStartTimeoutDpc @ 0x1C000CF90 (PdoStartTimeoutDpc.c)
 *     CompletionForSuspendControlRequest @ 0x1C0014A60 (CompletionForSuspendControlRequest.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015530 (ProcessWakeNotificationWorker.c)
 *     PdoRemoveDevice @ 0x1C002C238 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qDL @ 0x1C0006040 (WPP_RECORDER_SF_qDL.c)
 *     SleepstudyHelper_ComponentActive @ 0x1C000F610 (SleepstudyHelper_ComponentActive.c)
 *     SleepstudyHelper_ComponentInactive @ 0x1C000F648 (SleepstudyHelper_ComponentInactive.c)
 */

char __fastcall SetPdoIdle(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, char a5)
{
  KIRQL v5; // r15
  int v6; // ebp
  int v10; // edx
  char v11; // di
  int v12; // r14d
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx

  v5 = 0;
  v6 = a4;
  if ( a5 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v10 = *(_DWORD *)(a2 + 296);
  v11 = 1;
  v12 = v10 & 0x17;
  if ( a3 == 1 )
  {
    v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(4 * v6)) & 4;
    goto LABEL_13;
  }
  if ( a3 == 2 )
  {
    v13 = (v10 ^ v6) & 1;
LABEL_13:
    v10 ^= v13;
    *(_DWORD *)(a2 + 296) = v10;
    goto LABEL_14;
  }
  if ( a3 != 3 )
  {
    if ( a3 != 4 )
      goto LABEL_14;
    v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(16 * v6)) & 0x10;
    goto LABEL_13;
  }
  v10 &= ~2u;
  if ( (*(_DWORD *)(a1 + 1224) & 1) == 0 )
    v10 |= 2 * (v6 & 1);
  *(_DWORD *)(a2 + 296) = v10;
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDL(*(_QWORD *)(a1 + 1368), v10, a3, a4);
    v10 = *(_DWORD *)(a2 + 296);
  }
  if ( v12 )
  {
    v14 = v10 & 0x17;
    goto LABEL_20;
  }
  v14 = v10 & 0x17;
  if ( !v14 )
LABEL_20:
    v11 = 0;
  if ( (v12 != 0) != (v14 != 0) )
  {
    v15 = *(_QWORD *)(a2 + 408);
    if ( v14 )
      SleepstudyHelper_ComponentInactive(v15);
    else
      SleepstudyHelper_ComponentActive(v15);
  }
  if ( a5 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  return v11;
}
