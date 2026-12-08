/*
 * XREFs of MiPerformVadSplitting
 * Callers:
 *     MiDeletePartialVad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiAdvanceVadView
 *     MiComputePageCommitment
 *     MiCountSharedPages
 *     MiGetSharedVm
 *     MiInsertVad
 *     MiLockNestedVad
 *     MiLockVadTree
 *     MiPostInsertVad
 *     MiUnlockNestedVad
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     MmGetSessionIdEx
 *     PsReturnProcessPagedPoolQuota
 */

signed __int64 __fastcall MiPerformVadSplitting(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  int v2; // edx
  __int64 v3; // r13
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r14
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  struct _KTHREAD *v11; // r9
  _KPROCESS **v12; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v14; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v17; // rcx
  int SessionId; // eax
  int v19; // eax
  LONG *v20; // rbx
  KIRQL v21; // al
  KIRQL v22; // r12
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rbx
  __int64 v26; // rdi
  unsigned int v27; // edx
  unsigned __int64 v28; // rax
  int v29; // edx
  ULONG_PTR v30; // rsi
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rdx
  unsigned int v35; // ecx
  __int64 v36; // rdx
  bool v37; // zf
  signed __int64 result; // rax
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  LONG *SharedVm; // rbx
  unsigned int v42; // edx
  unsigned __int64 v43; // rax
  int v44; // edx
  __int64 v45; // rdx
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rsi
  unsigned __int64 v52; // rax
  LONG *v53; // rbx
  KIRQL v54; // al
  ULONG_PTR v55; // rax
  unsigned __int64 v56; // [rsp+40h] [rbp-98h]
  _MMSUPPORT_FULL *v57; // [rsp+48h] [rbp-90h]
  ULONG_PTR v58; // [rsp+50h] [rbp-88h]
  struct _KTHREAD *v59; // [rsp+58h] [rbp-80h]
  unsigned __int64 v60; // [rsp+68h] [rbp-70h]
  unsigned __int64 v61; // [rsp+70h] [rbp-68h]
  struct _KTHREAD *v62; // [rsp+80h] [rbp-58h]
  unsigned int v63; // [rsp+E0h] [rbp+8h]
  int v64; // [rsp+E8h] [rbp+10h]
  __int64 Process; // [rsp+F0h] [rbp+18h]
  __int64 v66; // [rsp+F8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  Process = (__int64)CurrentThread->ApcState.Process;
  v57 = (_MMSUPPORT_FULL *)(Process + 1664);
  v62 = CurrentThread;
  v58 = 0LL;
  v61 = *(_QWORD *)(a1 + 24);
  v60 = *(_QWORD *)(a1 + 32);
  v64 = v2;
  v4 = *(_QWORD *)a1;
  if ( v2 == 1 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = *(_QWORD *)a1;
    if ( v2 == 2 )
    {
      v4 = 0LL;
    }
    else
    {
      v4 = *(_QWORD *)v4;
    }
  }
  v6 = *(unsigned int *)(v3 + 52);
  LODWORD(v6) = v6 & 0x7FFFFFFF;
  v7 = 0LL;
  v8 = ((unsigned __int64)*(unsigned __int8 *)(v3 + 34) << 31) | v6;
  v9 = 0LL;
  v10 = 0x7FFFFFFFDLL;
  if ( v8 != 0x7FFFFFFFDLL )
  {
    v10 = 0LL;
    v7 = v8;
  }
  v56 = v10;
  if ( v2 == 3 )
  {
    v48 = v5;
    if ( (*(unsigned int *)(v5 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32))
       - (*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32))
       + 1 > (*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32))
           - (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32))
           + 1 )
    {
      v48 = v4;
    }
    v66 = v48;
    MiLockNestedVad(v48);
  }
  else
  {
    v66 = 0LL;
  }
  --CurrentThread->SpecialApcDisable;
  v11 = KeGetCurrentThread();
  v12 = 0LL;
  v59 = v11;
  _disable();
  AbEntrySummary = v11->AbEntrySummary;
  if ( !v11->AbEntrySummary )
  {
    AbEntrySummary = KiAbTryReclaimOrphanedEntries(v8, v11);
    if ( !AbEntrySummary )
    {
      v17 = Process;
      goto LABEL_12;
    }
    v11 = v59;
  }
  _BitScanForward(&v14, AbEntrySummary);
  v63 = v14;
  v11->AbEntrySummary = AbEntrySummary & ~(1 << v14);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v39 = *SchedulerAssist;
    do
    {
      v40 = v39;
      v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
    }
    while ( v40 != v39 );
    if ( (v39 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      v11 = v59;
    }
  }
  _enable();
  v17 = Process;
  v12 = &v11[1].Process + 12 * v63;
  if ( (unsigned __int64)(Process + 1232 - qword_140C65AA8) < 0x8000000000LL )
  {
    SessionId = MmGetSessionIdEx((__int64)v11->ApcState.Process);
    v17 = Process;
  }
  else
  {
    SessionId = -1;
  }
  *((_DWORD *)v12 + 2) = SessionId;
  *v12 = (_KPROCESS *)((v17 + 1232) & 0x7FFFFFFFFFFFFFFCLL);
LABEL_12:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 1232), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v17 + 1232), (__int64 *)v12, v17 + 1232);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 18) = 1;
  }
  v19 = *(_DWORD *)(v3 + 48);
  if ( v7 )
  {
    if ( (v19 & 0x200000) != 0 )
    {
      SharedVm = (LONG *)MiGetSharedVm(v57);
      v22 = ExAcquireSpinLockExclusive(SharedVm);
      SharedVm[1] = 0;
      v9 = MiComputePageCommitment(v61, v60, v3, v22, 4, 0LL, 0LL);
    }
    else
    {
      v22 = 17;
      v9 = ((__int64)(((v60 >> 9) & 0x7FFFFFFFF8LL) - ((v61 >> 9) & 0x7FFFFFFFF8LL)) >> 3)
         - MiCountSharedPages(
             v3,
             ((v61 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
             ((v60 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)
         + 1;
    }
    if ( v64 == 1 )
    {
      v49 = v7;
      v23 = v56;
      v24 = v49 - v9;
    }
    else if ( v64 == 2 )
    {
      v24 = v56;
      v23 = v7 - v9;
    }
    else
    {
      if ( (*(_DWORD *)(v3 + 48) & 0x200000) != 0 )
      {
        v24 = MiComputePageCommitment(
                (*(unsigned int *)(v66 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v66 + 32) << 32)) << 12,
                ((*(unsigned int *)(v66 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v66 + 33) << 32)) << 12) | 0xFFF,
                v66,
                v22,
                4,
                0LL,
                0LL);
      }
      else
      {
        v50 = 8
            * ((*(unsigned int *)(v66 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v66 + 32) << 32)) & 0xFFFFFFFFFLL)
            - 0x98000000000LL;
        v51 = 8
            * ((*(unsigned int *)(v66 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v66 + 33) << 32)) & 0xFFFFFFFFFLL)
            - 0x98000000000LL;
        v24 = ((__int64)(v51 - v50) >> 3) - MiCountSharedPages(v66, v50, v51) + 1;
      }
      v23 = v7 - v9 - v24;
      v52 = v23;
      if ( v66 == v5 )
      {
        v23 = v24;
        v24 = v52;
      }
    }
  }
  else
  {
    if ( (v19 & 0x200000) != 0 )
    {
      v20 = (LONG *)MiGetSharedVm(v57);
      v21 = ExAcquireSpinLockExclusive(v20);
      v20[1] = 0;
      v22 = v21;
    }
    else
    {
      v22 = 17;
    }
    v23 = v56;
    v24 = v56;
  }
  if ( v22 == 17 )
  {
    v53 = (LONG *)MiGetSharedVm(v57);
    v54 = ExAcquireSpinLockExclusive(v53);
    v53[1] = 0;
    v22 = v54;
  }
  MiLockVadTree(3);
  LOBYTE(v25) = 15;
  if ( v5 )
  {
    v42 = *(_DWORD *)(v5 + 52) & 0x80000000;
    if ( (*(_DWORD *)(v5 + 52) & 0x7FFFFFFF | ((unsigned __int64)*(unsigned __int8 *)(v5 + 34) << 31)) == 0x7FFFFFFFDLL )
    {
      LOBYTE(v43) = 15;
      v44 = v42 | 0x7FFFFFFD;
    }
    else
    {
      v43 = v23 >> 31;
      v44 = v23 & 0x7FFFFFFF | v42;
    }
    *(_DWORD *)(v5 + 52) = v44;
    *(_BYTE *)(v5 + 34) = v43;
    v45 = *(unsigned int *)(v5 + 28);
    v46 = (v45 | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32)) + 1;
    v47 = (v45 | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32))
        - (*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32));
    *(_DWORD *)(v3 + 24) = v45 + 1;
    *(_BYTE *)(v3 + 32) = BYTE4(v46);
    v26 = 8 * v47 + 8;
    MiInsertVad(v5, Process, 3);
  }
  else
  {
    v26 = 0LL;
  }
  if ( v4 )
  {
    v27 = *(_DWORD *)(v4 + 52) & 0x80000000;
    if ( (*(_DWORD *)(v4 + 52) & 0x7FFFFFFF | ((unsigned __int64)*(unsigned __int8 *)(v4 + 34) << 31)) == 0x7FFFFFFFDLL )
    {
      LOBYTE(v28) = 15;
      v29 = v27 | 0x7FFFFFFD;
    }
    else
    {
      v28 = v24 >> 31;
      v29 = v24 & 0x7FFFFFFF | v27;
    }
    v30 = Process;
    *(_DWORD *)(v4 + 52) = v29;
    *(_BYTE *)(v4 + 34) = v28;
    v31 = *(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32);
    v32 = (*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32)) - v31;
    *(_DWORD *)(v3 + 28) = *(_DWORD *)(v4 + 24) - 1;
    v26 += 8 * v32 + 8;
    *(_BYTE *)(v3 + 33) = (v31 - 1) >> 32;
    MiInsertVad(v4, Process, 3);
  }
  else
  {
    v30 = Process;
  }
  v33 = *(_DWORD *)(v3 + 52);
  v34 = v33 & 0x7FFFFFFF | ((unsigned __int64)*(unsigned __int8 *)(v3 + 34) << 31);
  if ( v34 == 0x7FFFFFFFDLL )
  {
    v35 = v33 & 0x80000000 | 0x7FFFFFFD;
  }
  else
  {
    if ( (*(_DWORD *)(v3 + 48) & 0x200000) == 0 && v34 < 0x7FFFFFFFDLL )
    {
      v55 = 0LL;
      if ( v26 )
      {
        v55 = v26;
      }
      v58 = v55;
    }
    v25 = v9 >> 31;
    v35 = (v33 ^ v9) & 0x7FFFFFFF ^ v33;
  }
  *(_DWORD *)(v3 + 52) = v35;
  *(_BYTE *)(v3 + 34) = v25;
  MiAdvanceVadView(v3, 0LL);
  MiUnlockVadTree(3, 0x11u);
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)(v30 + 1664), v22);
  if ( v5 )
  {
    MiPostInsertVad(v5, v36, 0LL);
  }
  if ( v4 )
  {
    MiPostInsertVad(v4, v36, 0LL);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(v30 + 1232));
  }
  KeAbPostRelease(v30 + 1232);
  v37 = v62->SpecialApcDisable++ == -1;
  if ( v37 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v62->ApcState.ApcListHead[0].Flink != &v62->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v66 )
  {
    MiUnlockNestedVad(v66);
  }
  result = v58;
  if ( v58 )
  {
    return PsReturnProcessPagedPoolQuota(v30, v58);
  }
  return result;
}
