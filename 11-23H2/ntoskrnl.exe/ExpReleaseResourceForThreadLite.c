/*
 * XREFs of ExpReleaseResourceForThreadLite
 * Callers:
 *     CcUnpinFileDataEx
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     SeAccessCheckByType
 *     SepMandatoryIntegrityCheck
 * Callees:
 *     ExpFreeOwnerEntry
 *     ExpReleaseResourceSharedForThreadLite
 *     KeBugCheckEx
 *     KeCaptureWaitChainHeadEx
 *     KeWakeWaitChain
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceRelease
 */

__int64 __fastcall ExpReleaseResourceForThreadLite(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter2)
{
  volatile __int64 *v2; // r8
  unsigned __int8 CurrentIrql; // r9
  __int64 v6; // r12
  _QWORD *v7; // rdx
  struct _KTHREAD *CurrentThread; // r8
  unsigned __int16 v9; // cx
  __int64 v10; // rdx
  bool v11; // r15
  _QWORD *v12; // r14
  unsigned int v13; // edi
  int v14; // edi
  int v15; // ecx
  unsigned int v16; // r13d
  _DWORD *v17; // rdi
  int v18; // edx
  int v19; // esi
  __int64 v20; // rax
  unsigned __int64 v21; // rdi
  char v22; // r8
  __int64 result; // rax
  int v24; // esi
  _DWORD *SchedulerAssist; // r10
  __int64 v26; // r11
  unsigned __int64 v27; // r14
  volatile signed __int32 *v28; // rax
  int v29; // edx
  unsigned __int8 v30; // cl
  unsigned __int8 v31; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v33; // r8
  bool v34; // zf
  unsigned __int8 v35; // cl
  struct _KPRCB *v36; // r9
  _DWORD *v37; // r8
  int v38; // eax
  signed __int32 v39[8]; // [rsp+0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int64 *v41; // [rsp+38h] [rbp-28h]
  __int64 v42; // [rsp+40h] [rbp-20h]
  __int64 retaddr; // [rsp+88h] [rbp+28h]
  __int64 v44; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v45; // [rsp+A0h] [rbp+40h] BYREF

  v2 = (volatile __int64 *)(BugCheckParameter1 + 96);
  v42 = 0LL;
  v41 = (volatile signed __int64 *)(BugCheckParameter1 + 96);
  v40 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v6 = (unsigned __int8)v40 - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v26) = 4;
    }
    else
    {
      v26 = (v6 << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v26;
  }
  LOBYTE(v42) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v40, v2);
  }
  else
  {
    v7 = (_QWORD *)_InterlockedExchange64(v2, (__int64)&v40);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)&v40, v7);
    }
  }
  CurrentThread = KeGetCurrentThread();
  v9 = *(_WORD *)(BugCheckParameter1 + 26);
  v10 = v9;
  if ( ((v9 & 1) != 0 || ExpResourceEnforceOwnerTransfer)
    && (BugCheckParameter2 & 3) != 3
    && (struct _KTHREAD *)BugCheckParameter2 != CurrentThread )
  {
    KeBugCheckEx(0x16Eu, BugCheckParameter1, (ULONG_PTR)CurrentThread, BugCheckParameter2, 0LL);
  }
  if ( (v9 & 0x80u) == 0 )
  {
    return ExpReleaseResourceSharedForThreadLite(BugCheckParameter1, BugCheckParameter2, (signed __int64)&v40);
  }
  v45 = 0LL;
  v11 = (DWORD1(PerfGlobalGroupMask) & 0x20000) != 0;
  if ( (v9 & 1) != 0 || ExpResourceEnforceOwnerTransfer )
  {
    v12 = (_QWORD *)(BugCheckParameter1 + 48);
    if ( *(_QWORD *)(BugCheckParameter1 + 48) != BugCheckParameter2 )
    {
      KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter2, *(_QWORD *)(BugCheckParameter1 + 16), 1uLL);
    }
  }
  else
  {
    v12 = (_QWORD *)(BugCheckParameter1 + 48);
  }
  v13 = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | (8 * (*(_DWORD *)(BugCheckParameter1 + 56) >> 3) - 8);
  *(_DWORD *)(BugCheckParameter1 + 56) = v13;
  v14 = v13 >> 3;
  if ( v14 )
  {
    v16 = *(_DWORD *)(BugCheckParameter1 + 68);
    v24 = 65586;
    KxReleaseQueuedSpinLock((signed __int64)&v40);
    result = (unsigned int)KiIrqlFlags;
    v27 = (unsigned __int8)v42;
    if ( (_DWORD)KiIrqlFlags )
    {
      v31 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && (unsigned __int8)v42 <= 0xFu && v31 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v33 = CurrentPrcb->SchedulerAssist;
        result = ~(unsigned __int16)(v6 << ((unsigned __int8)v42 + 1));
        v34 = ((unsigned int)result & v33[5]) == 0;
        v33[5] &= result;
        if ( v34 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v27);
    goto LABEL_27;
  }
  LOWORD(v10) = v9 & 1;
  ExpFreeOwnerEntry((__int64)v12, v10);
  v15 = *(_DWORD *)(BugCheckParameter1 + 72);
  v16 = *(_DWORD *)(BugCheckParameter1 + 68);
  v17 = (_DWORD *)(BugCheckParameter1 + 76);
  v44 = 0LL;
  if ( v15 )
  {
    v28 = *(volatile signed __int32 **)(BugCheckParameter1 + 32);
    *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
    v29 = *(_DWORD *)(BugCheckParameter1 + 64);
    v45 = v28;
    *(_DWORD *)(BugCheckParameter1 + 72) = 0;
    *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
    v18 = v15 + v29 - 1;
  }
  else if ( *v17 )
  {
    KeCaptureWaitChainHeadEx((_QWORD **)(BugCheckParameter1 + 40), (__int64 *)&v45, &v44);
    v18 = *(_DWORD *)(BugCheckParameter1 + 64);
    --*v17;
  }
  else
  {
    *(_WORD *)(BugCheckParameter1 + 24) = 0;
    *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
    v18 = 0;
  }
  *(_DWORD *)(BugCheckParameter1 + 64) = v18;
  if ( !*v17 && !*(_DWORD *)(BugCheckParameter1 + 72) )
  {
    *(_WORD *)(BugCheckParameter1 + 26) &= 0xF9u;
  }
  v19 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
  if ( v44 )
  {
    *v12 = v44;
    *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
  {
    _m_prefetchw(&v40);
    v20 = v40;
    if ( !v40 )
    {
      if ( (__int64 *)_InterlockedCompareExchange64(v41, 0LL, (signed __int64)&v40) == &v40 )
      {
        goto LABEL_23;
      }
      v20 = KxWaitForLockChainValid(&v40);
    }
    v40 = 0LL;
    v30 = (unsigned __int8)v41;
    if ( ((v30 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v20 + 8), (__int64)v41)) & 4) != 0 )
    {
      _InterlockedOr(v39, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v20 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_23;
  }
  KiReleaseQueuedSpinLockInstrumented(&v40, retaddr);
LABEL_23:
  v21 = (unsigned __int8)v42;
  if ( (_DWORD)KiIrqlFlags )
  {
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && (unsigned __int8)v42 <= 0xFu && v35 >= 2u )
    {
      v36 = KeGetCurrentPrcb();
      v37 = v36->SchedulerAssist;
      v38 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v42 + 1));
      v34 = (v38 & v37[5]) == 0;
      v37[5] &= v38;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick(v36);
      }
    }
  }
  __writecr8(v21);
  v22 = 3;
  if ( !v44 )
  {
    v22 = 1;
  }
  result = KeWakeWaitChain(&v45, v19, v22);
  v24 = 65570;
  v14 = 0;
LABEL_27:
  __incgsdword(0x8A6Cu);
  if ( v11 )
  {
    return PerfLogExecutiveResourceRelease(v24, BugCheckParameter1, v14, v16);
  }
  return result;
}
