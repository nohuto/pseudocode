/*
 * XREFs of MiInPageSingleKernelStack
 * Callers:
 *     KiInSwapKernelStacks
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteKernelStackNode
 *     MiFlushAllFilesystemPages
 *     MiKernelStackVaToStackNode
 *     MiLockPageInline
 *     MiLogKernelStackEvent
 *     MiPrefetchVirtualMemory
 *     MiReleasePageFileInfo
 *     MiReleaseWsSwapReservationPfn
 *     MiSetPfnIdentity
 *     MiSetPfnKernelStack
 *     MiSwizzleInvalidPte
 *     MmAccessFault
 */

_QWORD *__fastcall MiInPageSingleKernelStack(ULONG_PTR a1, _QWORD *a2)
{
  int v4; // r15d
  __int64 v5; // r13
  __int64 v6; // r8
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rdi
  unsigned __int64 v16; // r15
  __int64 *v17; // r14
  __int64 v18; // rax
  bool v19; // cc
  unsigned int v20; // ebx
  signed __int64 v21; // rdi
  char *v22; // rsi
  ULONG_PTR v23; // r13
  unsigned __int64 v24; // rbx
  __int64 v25; // rsi
  unsigned __int64 v26; // r13
  unsigned __int64 v27; // rbx
  _QWORD *v28; // rbx
  _QWORD *result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v33; // eax
  bool v34; // zf
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // r10
  _DWORD *v37; // r9
  int v38; // eax
  unsigned __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-C8h]
  __int64 v41; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v42; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v45; // [rsp+60h] [rbp-A0h]
  char *v46; // [rsp+68h] [rbp-98h]
  _QWORD *v47; // [rsp+70h] [rbp-90h]
  _QWORD v48[14]; // [rsp+80h] [rbp-80h] BYREF
  signed __int64 v49; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-8h] BYREF

  v47 = a2;
  BugCheckParameter3 = a1;
  memset(v48, 0, 0x68uLL);
  v4 = *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[*(unsigned int *)(a1 + 588)] + 192) + 138LL) + 1;
  v5 = (a2[1] >> 9) & 0x7FFFFFFFF8LL;
  LODWORD(v41) = v4;
  v6 = *a2;
  v7 = v5 - 0x98000000000LL;
  v42 = v7;
  v8 = (((unsigned __int64)(v6 - 4096) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = (((unsigned __int64)(a2[2] - 8LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = *(_QWORD *)(a1 + 544);
  v39 = 0LL;
  v45 = *(unsigned __int16 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v10 + 1838));
  if ( v45 == MiSystemPartition )
  {
    P = 0LL;
  }
  else
  {
    result = MiKernelStackVaToStackNode(v6 - 1);
    P = result;
    if ( !result )
    {
      return result;
    }
  }
  v11 = MI_READ_PTE_LOCK_FREE(v9);
  BugCheckParameter1 = 0LL;
  v13 = MiSwizzleInvalidPte(128LL, v11);
  if ( v12 != v13 )
  {
    BugCheckParameter1 = (v12 & 0x800) == 0;
  }
  v14 = MiSwizzleInvalidPte(768LL);
  v15 = MiSwizzleInvalidPte(992LL);
  if ( v7 <= v8 )
  {
    v16 = v39;
    v17 = &v50;
    do
    {
      v18 = MI_READ_PTE_LOCK_FREE(v7);
      v39 = v18;
      if ( v18 != v15 && v18 != v13 && v18 != v14 && (v18 & 0x800) == 0 )
      {
        ++v16;
        *v17 = 4096LL;
        *(v17 - 1) = (__int64)(v7 << 25) >> 16;
        v17 += 2;
        if ( v16 == 18 )
        {
          break;
        }
      }
      v7 += 8LL;
    }
    while ( v7 <= v8 );
    v39 = v16;
    v19 = v16 <= 1;
    v4 = v41;
    if ( !v19 )
    {
      MiPrefetchVirtualMemory(v39, (__int64)&v49, 1uLL, 45);
    }
  }
  v20 = 0;
  v41 = 0LL;
  v50 = 4096LL;
  v21 = (__int64)(v8 << 25) >> 16;
  v22 = (char *)v48 + 1;
  v46 = (char *)v48 + 1;
LABEL_12:
  v23 = BugCheckParameter3;
  while ( v8 >= v42 )
  {
    v39 = MI_READ_PTE_LOCK_FREE(v8);
    if ( (v39 & 0x3E0) != 0x3E0 )
    {
      KeBugCheckEx(0x1Au, 0x3451uLL, v8, BugCheckParameter3, 0LL);
    }
    v49 = v21;
    v48[3] = 0LL;
    v48[4] = 0LL;
    LOWORD(v48[0]) = 4;
    v48[1] = &v49;
    v48[2] = 1LL;
    v48[6] = v23;
    LODWORD(v48[5]) = v4;
    MmAccessFault(2uLL, v21, 0, (ULONG_PTR)v22);
    if ( (*(_BYTE *)v8 & 1) != 0 )
    {
      while ( 1 )
      {
        v39 = MI_READ_PTE_LOCK_FREE(v8);
        v24 = v39;
        v25 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v39) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v26 = (unsigned __int8)MiLockPageInline(v25);
        if ( v24 == MI_READ_PTE_LOCK_FREE(v8) )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v26 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v33 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v26 + 1));
            v34 = (v33 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v33;
            if ( v34 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v26);
      }
      MiSetPfnKernelStack((_QWORD *)v25, BugCheckParameter3);
      MiSetPfnIdentity(v25, 2);
      *(_BYTE *)(v25 + 35) = *(_BYTE *)(v25 + 35) & 0xF8 | 5;
      v27 = MiReleaseWsSwapReservationPfn(v25);
      _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v35 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && (unsigned __int8)v26 <= 0xFu && v35 >= 2u )
        {
          v36 = KeGetCurrentPrcb();
          v37 = v36->SchedulerAssist;
          v38 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v26 + 1));
          v34 = (v38 & v37[5]) == 0;
          v37[5] &= v38;
          if ( v34 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v36);
          }
        }
      }
      __writecr8(v26);
      if ( v27 )
      {
        MiReleasePageFileInfo((__int64)v45, v27, 0);
      }
      v8 -= 8LL;
      v22 = v46;
      v21 -= 4096LL;
      v20 = ++v41;
      goto LABEL_12;
    }
  }
  if ( P )
  {
    MiDeleteKernelStackNode((unsigned __int64 *)P);
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogKernelStackEvent(v21 + 4096, v20, 1);
  }
  v28 = v47;
  result = (_QWORD *)v47[2];
  if ( *(result - 1) != v23 )
  {
    MiFlushAllFilesystemPages(1LL);
    KeBugCheckEx(0x77u, BugCheckParameter1, *(_QWORD *)(v28[2] - 8LL), 0LL, v28[2]);
  }
  return result;
}
