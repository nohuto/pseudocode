/*
 * XREFs of KiAbProcessThreadLocks
 * Callers:
 *     KeBoostPriorityThread
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRemoveQueueEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KeYieldExecution
 *     KiAbDeferredProcessingWorker
 *     KiAbProcessContextSwitch
 *     KiAbPropagateBoosts
 *     KiAbThreadUnboostCpuPriority
 *     KiCheckForThreadDispatch
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiSwapThread
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     KiAbCpuBoostOwners
 *     KiAbDetermineMaxWaiterPriority
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbIoBoostOwners
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbSetMinimumThreadPriority
 *     KiAbTryIncrementIoWaiterCounts
 *     KxReleaseQueuedSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 */

void __fastcall KiAbProcessThreadLocks(__int64 a1, int a2, int a3, int a4, unsigned __int64 a5, _QWORD *a6, _QWORD *a7)
{
  int v7; // r12d
  int v8; // r13d
  char v9; // al
  __int64 v11; // r14
  unsigned int v12; // ebx
  bool i; // zf
  __int64 v14; // rcx
  unsigned __int8 *v15; // rdi
  __int64 v16; // rax
  int v17; // r15d
  _RTL_RB_TREE *LockedHeadEntry; // rax
  __int64 v19; // rsi
  __int64 v20; // rax
  char v21; // r12
  int v22; // r10d
  char CpuPriorityKey; // r13
  __int64 v24; // rdi
  char v25; // al
  char v26; // cl
  unsigned __int64 ExtensionTable; // rax
  int v28; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v29; // [rsp+38h] [rbp-50h] BYREF
  int v30; // [rsp+90h] [rbp+8h] BYREF
  int v31; // [rsp+A0h] [rbp+18h]
  int v32; // [rsp+A8h] [rbp+20h]

  v32 = a4;
  v31 = a3;
  v7 = a4;
  v8 = a3;
  v9 = *(_BYTE *)(a1 + 792) | *(_BYTE *)(a1 + 870);
  v30 = 0;
  v11 = a1;
  if ( v9 != 63 )
  {
    v12 = (*(unsigned __int8 *)(a1 + 792) | *(unsigned __int8 *)(a1 + 870)) ^ 0x3F;
    for ( i = !_BitScanForward((unsigned int *)&a1, v12); !i; i = !_BitScanForward((unsigned int *)&a1, v12) )
    {
      v12 &= v12 - 1;
      v14 = 96 * a1;
      v15 = (unsigned __int8 *)(v14 + v11 + 1696);
      v16 = *(_QWORD *)v15;
      if ( !*(_QWORD *)v15 || (v16 & 2) != 0 || a2 && (v16 & 1) != 0 )
      {
        continue;
      }
      if ( v16 < 0 )
      {
        if ( a2 )
        {
          if ( (v15[19] & 1) != 0 )
          {
            continue;
          }
          if ( v15[17] )
          {
            v26 = v15[-96 * v15[16] - 1501];
            if ( v26 > 30 )
            {
              v26 = 30;
            }
            if ( v26 == v15[48] )
            {
              continue;
            }
          }
          else if ( KiAbOwnerComputeCpuPriorityKey(v14 + v11 + 1696) == v15[48] )
          {
            continue;
          }
        }
        else if ( v15[17] )
        {
          if ( !v8 )
          {
            continue;
          }
        }
        else if ( !v7 )
        {
          continue;
        }
      }
      else if ( !a2 )
      {
        continue;
      }
      v17 = 0;
      v30 = 0;
      v28 = 0;
      memset(&v29, 0, sizeof(v29));
      LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)v15, a2, &v29);
      v19 = (__int64)LockedHeadEntry;
      if ( LockedHeadEntry )
      {
        if ( v15[17] )
        {
          if ( !v8 )
          {
            goto LABEL_41;
          }
          if ( v15 != (unsigned __int8 *)LockedHeadEntry )
          {
            KiAbEntryUpdateWaiterTreePosition((__int64)v15, LockedHeadEntry);
          }
          v20 = *(_QWORD *)(v19 + 56);
          if ( v20 )
          {
            v21 = *(_BYTE *)(v20 + 24);
          }
          else
          {
            v21 = 30;
          }
          if ( !*(_BYTE *)(v19 + 17) )
          {
            v25 = KiAbOwnerComputeCpuPriorityKey(v19);
            if ( v25 < v21 )
            {
              v21 = v25;
            }
          }
          KiAbTryIncrementIoWaiterCounts(v15, v19);
          CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v15);
          if ( v21 < CpuPriorityKey )
          {
            if ( v22 )
            {
LABEL_52:
              KiAbIoBoostOwners(v19, v22, a5, a6, a7);
            }
            KiAbCpuBoostOwners(v19, CpuPriorityKey, a5, (int)a6, (__int64)a7);
            v7 = v32;
            v8 = v31;
LABEL_41:
            KxReleaseQueuedSpinLock((signed __int64)&v29);
            if ( v17 )
            {
              v24 = (__int64)&v15[-96 * v15[16] - 1696];
              if ( ObReferenceObjectSafeWithTag((PVOID)v24, 'tlfD') )
              {
                if ( (v17 & 1) != 0 )
                {
                  IoBoostThreadIoPriority((volatile signed __int64 *)v24, 2, 0x80000000);
                }
                if ( (v17 & 2) != 0 && *(_DWORD *)(v24 + 1448) )
                {
                  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
                  if ( ExtensionTable )
                  {
                    (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(v24);
                    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
                  }
                }
                ObDereferenceObjectDeferDeleteWithTag((PVOID)v24, 'tlfD');
              }
            }
            continue;
          }
          if ( v22 )
          {
            goto LABEL_52;
          }
          v7 = v32;
          v8 = v31;
        }
        else
        {
          if ( !v7 )
          {
            goto LABEL_41;
          }
          if ( v15 != (unsigned __int8 *)LockedHeadEntry )
          {
            KiAbEntryUpdateOwnerTreePosition((__int64)v15, (__int64)LockedHeadEntry);
          }
          KiAbDetermineMaxWaiterPriority(v19, (__int64)&v30);
          if ( v30 )
          {
            if ( (unsigned int)KiAbSetMinimumThreadPriority((__int64)v15, (__int64)&v30, a5, a6, a7, &v28)
              && v15 != (unsigned __int8 *)v19 )
            {
              KiAbEntryUpdateOwnerTreePosition((__int64)v15, v19);
            }
            v17 = v28;
            goto LABEL_41;
          }
        }
        KxReleaseQueuedSpinLock((signed __int64)&v29);
      }
    }
  }
}
