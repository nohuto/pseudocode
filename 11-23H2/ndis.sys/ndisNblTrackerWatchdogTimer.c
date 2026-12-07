/*
 * XREFs of ?ndisNblTrackerWatchdogTimer@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisNblTrackerDebugBreak@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 *     ?ndisNblTrackerReportStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 *     ?ndisNblTrackerSetSqmFlag@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 *     ?NdisTraceLoggingStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 */

void __fastcall ndisNblTrackerWatchdogTimer(PEX_TIMER Timer, PVOID Context)
{
  unsigned int v2; // esi
  struct _NDIS_NBL_TRACKER *i; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 PassiveCounter; // rdx
  ULONG j; // r8d
  ULONG v7; // ecx
  int v8; // edi
  int v9; // edi

  v2 = (ndisNblTrackerEpoch - 1) & 1;
  KeAcquireSpinLockAtDpcLevel(&ndisNblTrackerListLock);
  for ( i = ndisNblTrackerList;
        i != (struct _NDIS_NBL_TRACKER *)&ndisNblTrackerList;
        i = (struct _NDIS_NBL_TRACKER *)i->Linkage.Flink )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    PassiveCounter = i->Buckets[v2].PassiveCounter;
    for ( j = 0; j < ActiveProcessorCount; PassiveCounter += *((_QWORD *)i->Buckets[v2].Slot + 512 * v7) )
    {
      v7 = j++;
    }
    if ( PassiveCounter )
    {
      v8 = *(_DWORD *)ndisNblTrackerStuckNblDisposition;
      if ( (*((_DWORD *)i + 4) & 0x10000) == 0 )
      {
        *((_WORD *)i + 9) |= 1u;
        NdisTraceLoggingStuckNbl(i);
        ndisNblTrackerReportStuckNbl(i);
        ndisLastFailedNblTracker = i;
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            ndisNblTrackerSetSqmFlag(i);
          }
        }
        else
        {
          ndisNblTrackerDebugBreak(i);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(&ndisNblTrackerListLock);
  ndisNblTrackerEpoch = v2;
}
