/*
 * XREFs of PopDripsWatchdogDiagnosticWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     PopCalculateIdleInformation
 *     PopDeepSleepEnabled
 *     PopDeepSleepWatchdogTakeAction
 *     PopDiagTraceCsDripsDivergence
 *     PopDripsWatchdogCheckHwDivergence
 *     PopDripsWatchdogScheduleNextTimer
 *     PopDripsWatchdogTakeAction
 *     PopDripsWatchdogUpdateMetrics
 */

_QWORD *__fastcall PopDripsWatchdogDiagnosticWorker(PERESOURCE Resource)
{
  ULONG *p_ActiveEntries; // rdi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v4; // rsi
  unsigned __int8 v5; // r14
  struct _LIST_ENTRY *Flink; // rax
  ULONG v7; // ecx
  OWNER_ENTRY OwnerEntry; // xmm0
  ULONG NumberOfSharedWaiters; // eax
  __int64 v10; // xmm1_8
  int Flink_high; // r15d
  int OwnerTable; // r12d
  struct _KTHREAD *v13; // rax
  int v15; // [rsp+30h] [rbp-29h] BYREF
  int v16; // [rsp+34h] [rbp-25h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-21h] BYREF
  __int128 v18; // [rsp+40h] [rbp-19h] BYREF
  __int128 v19; // [rsp+50h] [rbp-9h]
  OWNER_ENTRY v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h]
  ULONG v22; // [rsp+78h] [rbp+1Fh]

  p_ActiveEntries = &Resource[3].ActiveEntries;
  v21 = 0LL;
  v22 = 0;
  v20 = 0LL;
  v18 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v19 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(Resource, 1u);
  if ( ((__int64)Resource[1].SystemResourcesList.Flink & 4) != 0
    && (p_ActiveEntries[45] & 2) != 0
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)p_ActiveEntries + 23) >= 0x1312D00uLL )
  {
    ++LODWORD(Resource[6].OwnerTable);
    v16 = 0;
    v17 = 0LL;
    v15 = 0;
    PopCalculateIdleInformation((__int64)&v18);
    PopDripsWatchdogUpdateMetrics(
      (__int64)Resource,
      *(__int64 *)&SharedUserData.InterruptTime.LowPart,
      (__int64)&v18,
      &v16,
      &v17,
      &v15);
    v4 = 0LL;
    v5 = 0;
    if ( (_QWORD)v19 != -1LL )
    {
      Flink = Resource[6].SystemResourcesList.Flink;
      if ( Flink != (struct _LIST_ENTRY *)-1LL )
      {
        v5 = 1;
        v4 = v19 - (_QWORD)Flink;
      }
    }
    v7 = p_ActiveEntries[45];
    if ( (v7 & 4) == 0 )
    {
      OwnerEntry = Resource[5].OwnerEntry;
      NumberOfSharedWaiters = Resource[5].NumberOfSharedWaiters;
      v10 = *(_QWORD *)&Resource[5].ActiveEntries;
      Flink_high = HIDWORD(Resource[1].SystemResourcesList.Flink);
      OwnerTable = (int)Resource[6].OwnerTable;
      p_ActiveEntries[45] = v7 | 4;
      v20 = OwnerEntry;
      v22 = NumberOfSharedWaiters;
      v21 = v10;
      PopDripsWatchdogScheduleNextTimer((__int64)p_ActiveEntries);
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v15 )
      {
        if ( !v16 && PopDeepSleepEnabled() )
        {
          PopDeepSleepWatchdogTakeAction((__int64)&v20, Flink_high);
        }
      }
      else if ( !qword_140CF7D18 )
      {
        PopDripsWatchdogTakeAction((__int64)&v20, Flink_high, OwnerTable);
      }
      PopDiagTraceCsDripsDivergence(v5, v17, v4);
      if ( v5 )
      {
        PopDripsWatchdogCheckHwDivergence(v4, v17);
      }
      v13 = KeGetCurrentThread();
      --v13->KernelApcDisable;
      ExAcquireResourceExclusiveLite(Resource, 1u);
      p_ActiveEntries[45] &= ~4u;
    }
  }
  ExReleaseResourceLite(Resource);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
