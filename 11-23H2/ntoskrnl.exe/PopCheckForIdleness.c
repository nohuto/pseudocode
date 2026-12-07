/*
 * XREFs of PopCheckForIdleness
 * Callers:
 *     <none>
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     KeEnumerateNextProcessor
 *     KeQueryActiveProcessorCountEx
 *     KiRemoveSystemWorkPriorityKick
 *     PopCheckForWork
 *     PopDiagTraceIdleCheck
 *     PopGetPolicyWorker
 *     PopQueueWorkItem
 */

__int64 PopCheckForIdleness()
{
  signed int ActiveProcessorCount; // r12d
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r10
  int v3; // eax
  int v4; // esi
  volatile unsigned __int64 TickCountQuad; // rbx
  unsigned __int8 v6; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v8; // r8
  int v9; // eax
  bool v10; // zf
  unsigned int v11; // r14d
  int v12; // esi
  int v13; // r15d
  signed int v14; // edi
  __int64 v15; // rcx
  signed int v16; // eax
  int v18; // [rsp+20h] [rbp-30h] BYREF
  volatile unsigned __int64 v19; // [rsp+28h] [rbp-28h]
  unsigned __int16 *v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h]
  __int16 v22; // [rsp+40h] [rbp-10h]
  int v23; // [rsp+42h] [rbp-Eh]
  __int16 v24; // [rsp+46h] [rbp-Ah]

  v23 = 0;
  v24 = 0;
  v18 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v3 = 4;
    if ( CurrentIrql != 2 )
    {
      v3 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v3;
  }
  v4 = qword_140C3CD78;
  TickCountQuad = SharedUserData.TickCountQuad;
  v19 = SharedUserData.TickCountQuad;
  if ( (_DWORD)KiIrqlFlags )
  {
    v6 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v6 <= 0xFu && CurrentIrql <= 0xFu && v6 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v10 = (v9 & v8[5]) == 0;
      v8[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( byte_140C3CD75 )
  {
    v11 = SharedUserData.TickCount.LowPart - v4;
    if ( (signed int)(SharedUserData.TickCount.LowPart - v4) <= 0 )
    {
      byte_140C3CD75 = 0;
      goto LABEL_39;
    }
    v21 = qword_140D1EFF8[0];
    v22 = 0;
    v12 = 100;
    v20 = (unsigned __int16 *)KeActiveProcessors;
    v13 = 0;
    v14 = 100;
    if ( !(unsigned int)KeEnumerateNextProcessor(&v18, &v20) )
    {
      do
      {
        v16 = 100
            * (*(_DWORD *)(*(_QWORD *)(KiProcessorBlock[v18] + 24) + 652LL) - *(_DWORD *)(KiProcessorBlock[v18] + 33828))
            / v11;
        if ( v16 < v14 )
        {
          v14 = 100
              * (*(_DWORD *)(*(_QWORD *)(KiProcessorBlock[v18] + 24) + 652LL)
               - *(_DWORD *)(KiProcessorBlock[v18] + 33828))
              / v11;
        }
        v13 += v16;
      }
      while ( !(unsigned int)KeEnumerateNextProcessor(&v18, &v20) );
      TickCountQuad = v19;
      if ( v14 <= 100 )
      {
        if ( v14 < 0 )
        {
          v14 = 0;
        }
      }
      else
      {
        v14 = 100;
      }
    }
    if ( v13 / ActiveProcessorCount <= 100 )
    {
      v12 = v13 / ActiveProcessorCount;
      if ( v13 / ActiveProcessorCount < 0 )
      {
        v12 = 0;
      }
    }
    dword_140C3CD44 = v14;
    PopSIdle = v12;
    if ( !PopPlatformAoAc )
    {
      Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
    }
    if ( dword_140C3CD4C )
    {
      dword_140C3CD48 += PopIdleScanInterval;
      PopDiagTraceIdleCheck(v15, v14, v12);
      if ( !PopPlatformAoAc
        && PopPreSleepNotificationSeconds + 120 <= (unsigned int)dword_140C3CD4C
        && dword_140C3CD48 + PopPreSleepNotificationSeconds >= (unsigned int)dword_140C3CD4C
        && !PopIsAboutToSleep )
      {
        PopIsAboutToSleep = 1;
        PopQueueWorkItem((__int64)&PopPreSleepNotifyWorkItem, DelayedWorkQueue);
      }
    }
  }
  v21 = qword_140D1EFF8[0];
  v20 = (unsigned __int16 *)KeActiveProcessors;
  qword_140C3CD78 = TickCountQuad;
  byte_140C3CD75 = 1;
  v22 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v18, &v20) )
  {
    *(_DWORD *)(KiProcessorBlock[v18] + 33828) = *(_DWORD *)(*(_QWORD *)(KiProcessorBlock[v18] + 24) + 652LL);
  }
LABEL_39:
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  PopGetPolicyWorker(128);
  return PopCheckForWork();
}
