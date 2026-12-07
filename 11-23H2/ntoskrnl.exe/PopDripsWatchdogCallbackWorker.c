/*
 * XREFs of PopDripsWatchdogCallbackWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     PopAcquirePolicyLock
 *     PopCalculateIdleInformation
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsSetDisengageReason
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogScheduleNextTimer
 *     PopReleasePolicyLock
 */

_QWORD *__fastcall PopDripsWatchdogCallbackWorker(PERESOURCE Resource)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG v3; // r15d
  __int128 v4; // xmm0
  int v5; // eax
  OWNER_ENTRY v6; // xmm1
  unsigned int Flink; // eax
  int Reserved2_high; // eax
  int Flink_high; // r12d
  unsigned int SpinLock; // r13d
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r14
  struct _KTHREAD *v13; // rax
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF
  OWNER_ENTRY v16; // [rsp+40h] [rbp-48h]
  char ActiveCount; // [rsp+90h] [rbp+8h]
  __int64 v18; // [rsp+98h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  v15 = 0LL;
  --CurrentThread->KernelApcDisable;
  v16 = 0LL;
  ExAcquireResourceExclusiveLite(Resource, 1u);
  if ( ((__int64)Resource[1].SystemResourcesList.Flink & 4) != 0 && (HIDWORD(Resource[2].Reserved2) & 2) != 0 )
  {
    ++LODWORD(Resource[6].OwnerTable);
    ++HIDWORD(Resource[2].SpinLock);
    PopDripsWatchdogScheduleNextTimer((__int64)&Resource[1].SystemResourcesList.Blink);
    PopCalculateIdleInformation((__int64)&v15);
    v3 = v16.TableSize - Resource[3].OwnerEntry.TableSize;
    if ( v16.TableSize != Resource[3].OwnerEntry.TableSize )
    {
      v4 = v15;
      v5 = PopDripsWatchdogDebounceTickInterval;
      v6 = v16;
      HIDWORD(Resource[2].SpinLock) = 0;
      *(_OWORD *)&Resource[3].SharedWaiters = v4;
      Resource[3].OwnerTable = *(POWNER_ENTRY *)&SharedUserData.InterruptTime.LowPart;
      Resource[3].OwnerEntry = v6;
      LODWORD(Resource[3].SystemResourcesList.Flink) = v5;
      Resource[3].SystemResourcesList.Blink = *(struct _LIST_ENTRY **)&SharedUserData.InterruptTime.LowPart;
    }
    Flink = (unsigned int)Resource[3].SystemResourcesList.Flink;
    if ( Flink )
    {
      if ( HIDWORD(Resource[2].SpinLock) < Flink )
      {
        PopDirectedDripsClearDisengageReason(0);
      }
      else
      {
        PopDirectedDripsSetDisengageReason(0);
        LODWORD(Resource[3].SystemResourcesList.Flink) = PopDripsWatchdogDebounceTickInterval
                                                       + HIDWORD(Resource[2].SpinLock);
      }
    }
    Reserved2_high = HIDWORD(Resource[2].Reserved2);
    if ( (Reserved2_high & 4) == 0 )
    {
      Flink_high = HIDWORD(Resource[1].SystemResourcesList.Flink);
      SpinLock = Resource[2].SpinLock;
      v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (unsigned __int64)Resource[3].SystemResourcesList.Blink;
      v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (unsigned __int64)Resource[3].OwnerTable;
      v18 = *(_QWORD *)&Resource[6].ActiveCount;
      ActiveCount = Resource[3].ActiveCount;
      HIDWORD(Resource[2].Reserved2) = Reserved2_high | 4;
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      PopAcquirePolicyLock();
      if ( v3 || qword_140CF7D18 )
      {
        PopReleasePolicyLock();
      }
      else
      {
        PopReleasePolicyLock();
        PopDripsWatchdogCallbackHandler(Flink_high, SpinLock, v11, v12, v18, ActiveCount);
      }
      v13 = KeGetCurrentThread();
      --v13->KernelApcDisable;
      ExAcquireResourceExclusiveLite(Resource, 1u);
      Resource[3].SystemResourcesList.Blink = *(struct _LIST_ENTRY **)&SharedUserData.InterruptTime.LowPart;
      HIDWORD(Resource[2].Reserved2) &= ~4u;
    }
  }
  ExReleaseResourceLite(Resource);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
