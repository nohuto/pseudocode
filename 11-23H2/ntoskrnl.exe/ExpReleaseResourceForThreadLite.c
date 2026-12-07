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
  __int64 CurrentIrql; // r9
  __int64 v6; // r12
  _QWORD *v7; // rdx
  struct _KTHREAD *CurrentThread; // r8
  unsigned __int16 v9; // cx
  __int64 v10; // rdx
  bool v11; // r15
  _QWORD *v12; // r14
  unsigned int v13; // edi
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  unsigned int v18; // r13d
  _DWORD *v19; // rdi
  int v20; // edx
  int v21; // esi
  __int64 v22; // rax
  unsigned __int64 v23; // rdi
  char v24; // r8
  __int64 result; // rax
  int v26; // esi
  _DWORD *SchedulerAssist; // r10
  __int64 v28; // r11
  unsigned __int64 v29; // r14
  volatile signed __int32 *v30; // rax
  int v31; // edx
  unsigned __int8 v32; // cl
  unsigned __int8 v33; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v35; // r8
  bool v36; // zf
  unsigned __int8 v37; // cl
  struct _KPRCB *v38; // r9
  _DWORD *v39; // r8
  int v40; // eax
  signed __int32 v41[8]; // [rsp+0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int64 *v43; // [rsp+38h] [rbp-28h]
  __int64 v44; // [rsp+40h] [rbp-20h]
  __int64 retaddr; // [rsp+88h] [rbp+28h]
  __int64 v46; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v47; // [rsp+A0h] [rbp+40h] BYREF

  v2 = (volatile __int64 *)(BugCheckParameter1 + 96);
  v44 = 0LL;
  v43 = (volatile signed __int64 *)(BugCheckParameter1 + 96);
  v42 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v6 = (unsigned __int8)v42 - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v28) = 4;
    }
    else
    {
      v28 = (v6 << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v28;
  }
  LOBYTE(v44) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v42, v2);
  }
  else
  {
    v7 = (_QWORD *)_InterlockedExchange64(v2, (__int64)&v42);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)&v42, v7);
    }
  }
  CurrentThread = KeGetCurrentThread();
  v9 = *(_WORD *)(BugCheckParameter1 + 26);
  v10 = v9;
  LOWORD(v10) = v9 & 1;
  if ( ((v9 & 1) != 0 || ExpResourceEnforceOwnerTransfer)
    && (BugCheckParameter2 & 3) != 3
    && (struct _KTHREAD *)BugCheckParameter2 != CurrentThread )
  {
    KeBugCheckEx(0x16Eu, BugCheckParameter1, (ULONG_PTR)CurrentThread, BugCheckParameter2, 0LL);
  }
  if ( (v9 & 0x80u) == 0 )
  {
    return ExpReleaseResourceSharedForThreadLite(
             BugCheckParameter1,
             BugCheckParameter2,
             (unsigned __int64)&v42,
             CurrentIrql);
  }
  v47 = 0LL;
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
    v18 = *(_DWORD *)(BugCheckParameter1 + 68);
    v26 = 65586;
    KxReleaseQueuedSpinLock((signed __int64)&v42, v10, (__int64)CurrentThread, CurrentIrql);
    result = (unsigned int)KiIrqlFlags;
    v29 = (unsigned __int8)v44;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && (unsigned __int8)v44 <= 0xFu && v33 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v35 = CurrentPrcb->SchedulerAssist;
        result = ~(unsigned __int16)(v6 << ((unsigned __int8)v44 + 1));
        v36 = ((unsigned int)result & v35[5]) == 0;
        v35[5] &= result;
        if ( v36 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v29);
    goto LABEL_27;
  }
  ExpFreeOwnerEntry((__int64)v12, v10);
  v17 = *(_DWORD *)(BugCheckParameter1 + 72);
  v18 = *(_DWORD *)(BugCheckParameter1 + 68);
  v19 = (_DWORD *)(BugCheckParameter1 + 76);
  v46 = 0LL;
  if ( v17 )
  {
    v30 = *(volatile signed __int32 **)(BugCheckParameter1 + 32);
    *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
    v31 = *(_DWORD *)(BugCheckParameter1 + 64);
    v47 = v30;
    *(_DWORD *)(BugCheckParameter1 + 72) = 0;
    *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
    v20 = v17 + v31 - 1;
  }
  else if ( *v19 )
  {
    KeCaptureWaitChainHeadEx((_QWORD **)(BugCheckParameter1 + 40), (__int64 *)&v47, &v46);
    v20 = *(_DWORD *)(BugCheckParameter1 + 64);
    --*v19;
  }
  else
  {
    *(_WORD *)(BugCheckParameter1 + 24) = 0;
    *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
    v20 = 0;
  }
  *(_DWORD *)(BugCheckParameter1 + 64) = v20;
  if ( !*v19 && !*(_DWORD *)(BugCheckParameter1 + 72) )
  {
    *(_WORD *)(BugCheckParameter1 + 26) &= 0xF9u;
  }
  v21 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
  if ( v46 )
  {
    *v12 = v46;
    *(_DWORD *)(BugCheckParameter1 + 56) = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | 8;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
  {
    _m_prefetchw(&v42);
    v22 = v42;
    if ( !v42 )
    {
      if ( (__int64 *)_InterlockedCompareExchange64(v43, 0LL, (signed __int64)&v42) == &v42 )
      {
        goto LABEL_23;
      }
      v22 = KxWaitForLockChainValid(&v42);
    }
    v42 = 0LL;
    v32 = (unsigned __int8)v43;
    if ( ((v32 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v22 + 8), (__int64)v43)) & 4) != 0 )
    {
      _InterlockedOr(v41, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v22 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_23;
  }
  KiReleaseQueuedSpinLockInstrumented(&v42, retaddr, v15, v16);
LABEL_23:
  v23 = (unsigned __int8)v44;
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && (unsigned __int8)v44 <= 0xFu && v37 >= 2u )
    {
      v38 = KeGetCurrentPrcb();
      v39 = v38->SchedulerAssist;
      v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v44 + 1));
      v36 = (v40 & v39[5]) == 0;
      v39[5] &= v40;
      if ( v36 )
      {
        KiRemoveSystemWorkPriorityKick(v38);
      }
    }
  }
  __writecr8(v23);
  v24 = 3;
  if ( !v46 )
  {
    v24 = 1;
  }
  result = KeWakeWaitChain(&v47, v21, v24);
  v26 = 65570;
  v14 = 0;
LABEL_27:
  __incgsdword(0x8A6Cu);
  if ( v11 )
  {
    return PerfLogExecutiveResourceRelease(v26, BugCheckParameter1, v14, v18);
  }
  return result;
}
