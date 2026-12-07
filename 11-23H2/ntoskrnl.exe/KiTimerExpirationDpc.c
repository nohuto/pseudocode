/*
 * XREFs of KiTimerExpirationDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KiTimer2Expiration
 *     KiTimerExpiration
 *     memset
 */

void __fastcall KiTimerExpirationDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // esi
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KPRCB *v8; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // [rsp+30h] [rbp-138h] BYREF
  int v13; // [rsp+38h] [rbp-130h]
  int v14; // [rsp+3Ch] [rbp-12Ch]
  _QWORD v15[34]; // [rsp+40h] [rbp-128h] BYREF

  v4 = (int)SystemArgument1;
  memset(v15, 0, sizeof(v15));
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    EtwTraceKernelEvent((__int64)&v12, 1u, 0x40020000u, 3926, 4196866);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v15[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  _disable();
  if ( KiSerializeTimerExpiration )
  {
    if ( CurrentPrcb->ClockOwner )
    {
      v6 = 32272LL;
      v7 = 2LL;
      do
      {
        *(_DWORD *)(v6 + KiProcessorBlock[0]) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
        v6 += 4LL;
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    CurrentPrcb->TimerTable.TableState.LastTimerHand[0] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
    CurrentPrcb->TimerTable.TableState.LastTimerHand[1] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
  }
  v8 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v8->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v10 = *SchedulerAssist;
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
    }
    while ( v11 != v10 );
    if ( (v10 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v8);
    }
  }
  _enable();
  KiTimerExpiration((__int64)CurrentPrcb, v4, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 1, v15);
  CurrentPrcb->DpcData[0].ActiveDpc = 0LL;
  if ( CurrentPrcb->ClockOwner )
  {
    KiTimer2Expiration(CurrentPrcb, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, 1, 1, v15);
  }
}
