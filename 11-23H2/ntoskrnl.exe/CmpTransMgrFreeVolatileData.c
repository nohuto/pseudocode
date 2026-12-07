/*
 * XREFs of CmpTransMgrFreeVolatileData
 * Callers:
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpRmUnDoPhase
 *     CmRmFinalizeRecovery
 * Callees:
 *     CmEqualTrans
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDereferenceSecurityNode
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpFreeValue
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyUnbacked
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRebuildKcbCache
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRundownUnitOfWork
 *     CmpUnlockRegistry
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvpMarkCellDirty
 *     KeBugCheckEx
 */

void __fastcall CmpTransMgrFreeVolatileData(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v4; // rdi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  ULONG_PTR v9; // rdx
  unsigned int v10; // ebp
  ULONG_PTR v11; // rbx
  ULONG_PTR v12; // rdx
  ULONG_PTR v13; // rbx
  ULONG_PTR v14; // rdx
  _OWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF

  v15[0] = 0LL;
  CmpInitializeDelayDerefContext(v15);
  while ( *(_QWORD *)(BugCheckParameter2 + 16) != BugCheckParameter2 + 16 )
  {
    v4 = *(_QWORD *)(BugCheckParameter2 + 24);
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL) )
    {
      CmpLockRegistryExclusive();
      v5 = *(_DWORD *)(v4 + 68);
      if ( v5 )
      {
        v6 = v5 - 4;
        if ( v6 && (v7 = v6 - 1) != 0 )
        {
          v8 = v7 - 4;
          if ( v8 )
          {
            if ( v8 == 3 )
            {
              v9 = *(unsigned int *)(v4 + 96);
              if ( (unsigned int)(v9 - 1) <= 0xFFFFFFFD )
              {
                HvFreeCell(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL), v9);
              }
            }
          }
          else
          {
            v10 = *(_DWORD *)(v4 + 96);
            v11 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL);
            if ( (int)HvpMarkCellDirty(v11, v10, 1, 0) >= 0 )
            {
              CmpDereferenceSecurityNode(v11, v10);
            }
          }
        }
        else
        {
          CmpFreeValue(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL), *(unsigned int *)(v4 + 92));
        }
      }
      else
      {
        v12 = *(unsigned int *)(v4 + 88);
        if ( (unsigned int)(v12 - 1) <= 0xFFFFFFFD )
        {
          CmpFreeKeyByCell(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL), v12, 0);
        }
      }
      CmpUnlockRegistry();
    }
    CmpLockRegistryExclusive();
    v13 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(v13 + 288) == BugCheckParameter2 )
    {
      v14 = *(unsigned int *)(v13 + 284);
      if ( (_DWORD)v14 != -1 )
      {
        HvFreeCell(*(_QWORD *)(v13 + 32), v14);
        *(_DWORD *)(v13 + 280) = 0;
        *(_DWORD *)(v13 + 284) = -1;
      }
      *(_QWORD *)(v13 + 288) = 0LL;
    }
    if ( CmEqualTrans(*(_QWORD *)(v13 + 240), BugCheckParameter2) && !*(_DWORD *)(v4 + 68) )
    {
      if ( a2 == 8 )
      {
        if ( (int)CmpPrepareToInvalidateAllHigherLayerKcbs(v13, 6, 0LL) < 0 )
        {
          KeBugCheckEx(0x51u, 0x33uLL, BugCheckParameter2, v13, 0x10000uLL);
        }
        if ( (int)CmpPrepareForSubtreeInvalidation(v13, 4, 0LL) < 0 )
        {
          KeBugCheckEx(0x51u, 0x33uLL, BugCheckParameter2, v13, 0x10100uLL);
        }
        CmpInvalidateAllHigherLayerKcbs(v13, 8, 6, (__int64)v15);
        CmpInvalidateSubtree(v13, 8u, 4u, (__int64)v15, 0LL);
        CmpFlushNotifiesOnKeyBodyList(v13, 8LL, (__int64)v15, 0);
        *(_WORD *)(v13 + 8) |= 0x20u;
        CmpMarkKeyUnbacked(v13, (__int64)v15);
        if ( (*(_DWORD *)(v13 + 8) & 0x20000) == 0 )
        {
          CmpDiscardKcb(v13);
        }
      }
      *(_QWORD *)(v13 + 240) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 40) != -1 )
    {
      if ( *(_QWORD *)(v13 + 32) )
      {
        CmpRebuildKcbCache(v13, (__int64)v15);
      }
    }
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v13);
    CmpRundownUnitOfWork((_QWORD *)v4);
    ExFreePoolWithTag((PVOID)v4, 'wUMC');
    CmpDereferenceKeyControlBlockWithLock(v13, (__int64)v15, 1);
    CmpDrainDelayDerefContext(v15, 0);
    CmpUnlockRegistry();
  }
}
