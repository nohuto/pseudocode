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
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  char v27; // r12
  int v28; // r10d
  char CpuPriorityKey; // r13
  __int64 v30; // rdi
  char v31; // al
  char v32; // cl
  unsigned __int64 ExtensionTable; // rax
  int v34; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v35; // [rsp+38h] [rbp-50h] BYREF
  int v36; // [rsp+90h] [rbp+8h] BYREF
  int v37; // [rsp+A0h] [rbp+18h]
  int v38; // [rsp+A8h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v7 = a4;
  v8 = a3;
  v9 = *(_BYTE *)(a1 + 792) | *(_BYTE *)(a1 + 870);
  v36 = 0;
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
            v32 = v15[-96 * v15[16] - 1501];
            if ( v32 > 30 )
            {
              v32 = 30;
            }
            if ( v32 == v15[48] )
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
      v36 = 0;
      v34 = 0;
      memset(&v35, 0, sizeof(v35));
      LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)v15, a2, &v35);
      v22 = (__int64)LockedHeadEntry;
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
          v26 = *(_QWORD *)(v22 + 56);
          if ( v26 )
          {
            v27 = *(_BYTE *)(v26 + 24);
          }
          else
          {
            v27 = 30;
          }
          if ( !*(_BYTE *)(v22 + 17) )
          {
            v31 = KiAbOwnerComputeCpuPriorityKey(v22);
            if ( v31 < v27 )
            {
              v27 = v31;
            }
          }
          KiAbTryIncrementIoWaiterCounts(v15, v22);
          CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v15);
          if ( v27 < CpuPriorityKey )
          {
            if ( v28 )
            {
LABEL_52:
              KiAbIoBoostOwners(v22, v28, a5, a6, a7);
            }
            KiAbCpuBoostOwners(v22, CpuPriorityKey, a5, (int)a6, (__int64)a7);
            v7 = v38;
            v8 = v37;
LABEL_41:
            KxReleaseQueuedSpinLock((signed __int64)&v35, v19, v20, v21);
            if ( v17 )
            {
              v30 = (__int64)&v15[-96 * v15[16] - 1696];
              if ( ObReferenceObjectSafeWithTag((PVOID)v30, 'tlfD') )
              {
                if ( (v17 & 1) != 0 )
                {
                  IoBoostThreadIoPriority((volatile signed __int64 *)v30, 2, 0x80000000);
                }
                if ( (v17 & 2) != 0 && *(_DWORD *)(v30 + 1448) )
                {
                  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
                  if ( ExtensionTable )
                  {
                    (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(v30);
                    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
                  }
                }
                ObDereferenceObjectDeferDeleteWithTag((PVOID)v30, 'tlfD');
              }
            }
            continue;
          }
          if ( v28 )
          {
            goto LABEL_52;
          }
          v7 = v38;
          v8 = v37;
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
          KiAbDetermineMaxWaiterPriority(v22, (__int64)&v36);
          if ( v36 )
          {
            if ( (unsigned int)KiAbSetMinimumThreadPriority((__int64)v15, (__int64)&v36, a5, a6, a7, &v34)
              && v15 != (unsigned __int8 *)v22 )
            {
              KiAbEntryUpdateOwnerTreePosition((__int64)v15, v22);
            }
            v17 = v34;
            goto LABEL_41;
          }
        }
        KxReleaseQueuedSpinLock((signed __int64)&v35, v23, v24, v25);
      }
    }
  }
}
