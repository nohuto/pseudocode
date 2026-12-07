/*
 * XREFs of MiInitializeSystemPageTable
 * Callers:
 *     MiCreateSystemPageTable
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeCopyPage
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiArePageContentsZero
 *     MiClearPteAccessedBitRange
 *     MiFillPhysicalPages
 *     MiGetContainingPageTable
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiInitializePfnForOtherProcess
 *     MiInsertRecursiveTbFlushEntries
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReplicatePteChange
 *     MiSetPageTablePfnBuddy
 *     MiTransformValidPteInPlace
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 *     MxCopyPage
 */

void __fastcall MiInitializeSystemPageTable(__int64 a1, unsigned int a2, unsigned __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned int v8; // esi
  __int64 v9; // rdx
  char v10; // bl
  int v11; // edi
  unsigned __int64 v12; // r13
  unsigned __int64 LeafVa; // rbx
  __int64 v14; // r12
  unsigned __int64 ContainingPageTable; // rbx
  unsigned int v16; // r8d
  unsigned __int64 ValidPte; // rdi
  char v18; // al
  unsigned __int64 v19; // rbx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdi
  _QWORD *v27; // rbx
  __int64 v28; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v32; // edx
  char v33; // cl
  unsigned __int8 v34; // al
  unsigned __int8 v35; // al
  int v36; // edx
  __int64 v37; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  __int64 v40; // [rsp+90h] [rbp+18h] BYREF
  _QWORD *v41; // [rsp+98h] [rbp+20h]

  v41 = a4;
  a5 = *(_QWORD *)(a1 + 168);
  v37 = a5 + 144;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v40 = MI_READ_PTE_LOCK_FREE(a3);
  v10 = v40;
  v11 = a2 != 0 ? 6 : 4;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a4 + 0x44000000000LL) >> 4);
  if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
  {
    MiArePageContentsZero(v12, 1uLL);
  }
  if ( a2 )
  {
    if ( (v10 & 1) != 0 )
    {
      if ( KeGetCurrentPrcb()->MmInternal )
      {
        v26 = MiMapPageInHyperSpaceWorker(v12, 0LL, 0x80000000);
        KeCopyPage(v26, (__int64)(a3 << 25) >> 16);
        if ( (MiFlags & 0x2000000) == 0 && ((unsigned __int8)(1 << a2) & (unsigned __int8)byte_140C65B4F) != 0 )
        {
          v27 = (_QWORD *)v26;
          if ( v26 < v26 + 4096 )
          {
            do
            {
              v28 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v27);
              v40 = v28;
              if ( (v28 & 1) != 0 && (v28 & 0x20) != 0 )
              {
                *v27 &= ~0x20uLL;
              }
              ++v27;
            }
            while ( (unsigned __int64)v27 < v26 + 4096 );
          }
        }
        MiUnmapPageInHyperSpaceWorker(v26, 0x11u, 0x80000000LL);
        v11 = a2 != 0 ? 6 : 4;
      }
      else
      {
        MxCopyPage(v12, (__int64)(a3 << 25) >> 16);
      }
    }
  }
  else
  {
    if ( (v10 & 1) != 0 )
    {
      if ( (PVOID)(((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v40) >> 12) & 0xFFFFFFFFFFLL) == qword_140C69818 )
      {
        goto LABEL_4;
      }
      v25 = *(_QWORD *)((__int64)(a3 << 25) >> 16);
    }
    else
    {
      v25 = *(_QWORD *)(a5 + 352);
    }
    MiFillPhysicalPages(v12, v9, v25);
  }
LABEL_4:
  LeafVa = MiGetLeafVa(a3);
  if ( (unsigned int)MiGetSystemRegionType(LeafVa) == 1 )
  {
    v8 = 1;
  }
  else if ( LeafVa <= 0x7FFFFFFEFFFFLL
         || LeafVa <= qword_140C67130 && LeafVa >= qword_140C6A618
         || LeafVa >= 0xFFFFF68000000000uLL && LeafVa <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v8 = 4;
  }
  v14 = (__int64)v41;
  *v41 = 0LL;
  ContainingPageTable = MiGetContainingPageTable(a3);
  v16 = v11 | 0x90000000;
  if ( a2 )
  {
    v16 = v11 | 0x98000000;
  }
  ValidPte = MiMakeValidPte(a3, v12, v16);
  v40 = ValidPte;
  if ( (MiFlags & 0x2000000) == 0 && ((unsigned __int8)(1 << a2) & (unsigned __int8)byte_140C65B4F) != 0 )
  {
    ValidPte &= ~0x20uLL;
    v40 = ValidPte;
  }
  if ( a2 == 3 && (MiFlags & 0x30) != 0 )
  {
    if ( (v8 & 1) != 0 )
    {
      ContainingPageTable = v12;
      MiSetPageTablePfnBuddy(v14, KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25], 0);
      ValidPte = v40;
    }
    else if ( v8 < 4 )
    {
      if ( PsInitialSystemProcess )
      {
        ContainingPageTable = PsInitialSystemProcess->DirectoryTableBase >> 12;
      }
      else
      {
        ContainingPageTable = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL;
      }
    }
  }
  MiInitializePfnForOtherProcess(v12, a3, ContainingPageTable, 512);
  if ( a2 == 3 )
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  }
  v18 = MI_READ_PTE_LOCK_FREE(a3);
  if ( (v18 & 1) == 0 )
  {
    v19 = ValidPte;
    v20 = 0;
    if ( MiPteInShadowRange(a3) )
    {
      if ( MiPteHasShadow() )
      {
        v20 = 1;
        if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
        {
          v19 = ValidPte | 0x8000000000000000uLL;
        }
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ValidPte & 1) != 0 )
        {
          v19 = ValidPte | 0x8000000000000000uLL;
        }
        ValidPte = v40;
      }
    }
    *(_QWORD *)a3 = v19;
    if ( v20 )
    {
      MiWritePteShadow(a3, v19);
    }
    if ( a2 != 3 )
    {
      goto LABEL_22;
    }
LABEL_29:
    if ( *(_DWORD *)(a5 + 120) != 2 )
    {
      MiReplicatePteChange(a3, ValidPte, 1);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v21, v22, v23);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_32;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || CurrentIrql > 0xFu || LockHandle.OldIrql > 0xFu || CurrentIrql < 2u )
    {
      goto LABEL_32;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    v32 = SchedulerAssist[5];
    v33 = LockHandle.OldIrql + 1;
    goto LABEL_82;
  }
  if ( (v18 & 0x20) != 0 && ((unsigned __int8)(1 << a2) & (unsigned __int8)byte_140C65B4F) != 0 )
  {
    MiClearPteAccessedBitRange(a1, a2, a3);
  }
  MiTransformValidPteInPlace((volatile signed __int64 *)a3, a3, ValidPte, a2);
  if ( a2 == 3 )
  {
    MiInsertRecursiveTbFlushEntries(v37, 3, a3);
    goto LABEL_29;
  }
LABEL_22:
  if ( !a2 && *(_DWORD *)(a5 + 120) == 4 )
  {
    v34 = MiLockPageInline(v14);
    OldIrql = v34;
    *(_WORD *)(v14 + 32) = 2;
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_32;
    }
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v35 > 0xFu || (unsigned __int8)OldIrql > 0xFu || v35 < 2u )
    {
      goto LABEL_32;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v33 = OldIrql + 1;
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    v32 = SchedulerAssist[5];
LABEL_82:
    v36 = ~(unsigned __int16)(-1LL << v33) & v32;
    SchedulerAssist[5] = v36;
    if ( !v36 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
LABEL_32:
    __writecr8(OldIrql);
  }
}
