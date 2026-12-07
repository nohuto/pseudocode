/*
 * XREFs of MiWriteComplete
 * Callers:
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiStoreWriteModifiedCompleteApc
 * Callees:
 *     CcNotifyOfMappedWriteComplete
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlReleaseFileForModWrite
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeSignalGate
 *     KiRemoveSystemWorkPriorityKick
 *     MI_PAGEFILE_WRITE
 *     MiAllocatePool
 *     MiDecrementModifiedWriteCount
 *     MiFreeModWriterEntry
 *     MiIsRetryIoStatus
 *     MiLockPageInline
 *     MiMakePagefileWriterEntryAvailable
 *     MiReferenceControlAreaFileWithTag
 *     MiReleaseControlAreaWaiters
 *     MiReleasePageFileInfo
 *     MiReleaseWriteInProgressCharges
 *     MiRetardMdl
 *     MiSetDeleteOnClose
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreDecrementOutstandingWrites
 *     MiSwizzleInvalidPte
 *     MiTransferSoftwarePte
 *     MiUpdatePageFileHighInPte
 *     MiWriteCompletePfn
 *     MmIsWriteErrorFatal
 *     MmUnmapLockedPages
 *     ObFastDereferenceObjectDeferDelete
 */

LONG __fastcall MiWriteComplete(__int64 a1, int *a2, int a3)
{
  struct _MDL *v3; // rsi
  __int64 v5; // r15
  unsigned int v7; // r13d
  int v8; // edi
  int v9; // edx
  unsigned __int64 v10; // r14
  __int64 v11; // r8
  int v12; // r14d
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // r9
  __int64 v16; // r14
  __int64 updated; // rsi
  struct _MDL *p_Size; // rax
  struct _MDL *Next; // rax
  __int64 v20; // r14
  __int64 v21; // r14
  unsigned __int64 v22; // rdx
  int v23; // r13d
  __int64 *v24; // rax
  void *v25; // rcx
  __int64 v26; // rdi
  BOOL IsRetryIoStatus; // eax
  LONG result; // eax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  __int16 v31; // cx
  unsigned __int64 v32; // rdx
  __int64 v33; // rdx
  char v34; // al
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v38; // eax
  bool v39; // zf
  _WORK_QUEUE_ITEM *Pool; // rdi
  __int64 *v41; // rdx
  LONG *v42; // r14
  KIRQL v43; // al
  unsigned __int8 v44; // cl
  unsigned __int64 v45; // rsi
  KIRQL v46; // al
  unsigned __int8 v47; // cl
  unsigned __int8 v48; // al
  struct _KPRCB *v49; // r9
  _DWORD *v50; // r8
  int v51; // eax
  __int64 v52; // [rsp+30h] [rbp-68h]
  _KEVENT *Event; // [rsp+38h] [rbp-60h]
  struct _MDL *v54; // [rsp+40h] [rbp-58h]
  unsigned __int64 v55; // [rsp+48h] [rbp-50h]
  __int64 v56; // [rsp+50h] [rbp-48h] BYREF
  __int64 v57; // [rsp+58h] [rbp-40h]
  unsigned __int8 v58; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v59; // [rsp+A0h] [rbp+8h]
  NTSTATUS v60; // [rsp+A8h] [rbp+10h]
  signed int v62; // [rsp+B8h] [rbp+20h]

  v3 = *(struct _MDL **)(a1 + 200);
  v5 = *(_QWORD *)(a1 + 192);
  v7 = 0;
  v62 = *(_DWORD *)(a1 + 136);
  v8 = 0;
  if ( _bittest16(&v3->MdlFlags, 9u) )
  {
    MiRetardMdl((__int64)v3);
  }
  if ( (v3->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(v3->MappedSystemVa, v3);
  }
  v9 = *a2;
  v10 = *(_QWORD *)(a1 + 168);
  v60 = v9;
  v52 = *(_QWORD *)(a1 + 160);
  if ( !v52 )
  {
    v56 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    MI_PAGEFILE_WRITE(a1, &v56, 5, 0, v9);
    v9 = v60;
  }
  v11 = (unsigned int)v62;
  v54 = v3 + 1;
  v55 = (unsigned __int64)&v3[1] + 8 * ((v62 & 0xFFF) != 0) + 8 * (v62 >> 12);
  if ( v10 )
  {
    v29 = *(_QWORD *)(a1 + 152);
    v59 = v29;
    if ( (v10 & 1) != 0 )
    {
      v10 &= ~1uLL;
    }
    else
    {
      CcNotifyOfMappedWriteComplete(*(_QWORD *)(v29 + 40), *(_QWORD *)(a1 + 176), v62, v9);
      v29 = v59;
    }
    FsRtlReleaseFileForModWrite((PFILE_OBJECT)v29, (_ERESOURCE *)v10);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v52 + 64), v59, 0x63536D4Du);
    v9 = v60;
    if ( v60 >= 0 )
    {
      Event = 0LL;
      goto LABEL_14;
    }
  }
  else if ( v9 >= 0 )
  {
    goto LABEL_12;
  }
  v12 = (*(_DWORD *)(a1 + 40) >> 1) & 1;
  if ( MmIsWriteErrorFatal(v52 != 0, v12, v9) )
  {
    if ( !v52 )
    {
      KeBugCheckEx(0x7Au, 0x20uLL, v60, (ULONG_PTR)v3, 0LL);
    }
    if ( (*(_DWORD *)(v52 + 56) & 0x10) == 0 )
    {
      if ( MiIsRetryIoStatus(v60, v62) && v12 && v55 > (unsigned __int64)&v3[1].Size )
      {
        v8 = 1;
      }
      else
      {
        v7 = 1;
      }
    }
  }
  else
  {
    v8 = 1;
    if ( !v52 )
    {
      *(_DWORD *)(v5 + 716) = v60;
      Event = 0LL;
      goto LABEL_14;
    }
  }
  *(_DWORD *)(v5 + 720) = v60;
LABEL_12:
  Event = 0LL;
  if ( v7 )
  {
    MiSetDeleteOnClose(v52, 1);
  }
LABEL_14:
  v13 = MiSwizzleInvalidPte(0LL, v7, v11, 1LL);
  v16 = *(_QWORD *)(a1 + 144);
  updated = v13;
  if ( v16 )
  {
    v31 = *(_WORD *)(v16 + 204);
    v7 |= 2u;
    if ( (v31 & 0x800) == 0 )
    {
      v7 = v14;
    }
    if ( (v31 & 0x40) == 0 )
    {
      updated = MiTransferSoftwarePte(v13, *(_QWORD *)(a1 + 144), *(_QWORD *)(a1 + 176) >> 12, v15);
    }
  }
  p_Size = v54;
  if ( (unsigned __int64)v54 < v55 )
  {
    while ( 1 )
    {
      Next = p_Size->Next;
      if ( Next != (struct _MDL *)qword_140C697B8 )
      {
        break;
      }
      if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
      {
        goto LABEL_22;
      }
      v32 = updated;
LABEL_93:
      MiReleasePageFileInfo(v5, v32, 0);
LABEL_22:
      v22 = updated;
      if ( qword_140C65C00 && (updated & 0x10) == 0 )
      {
        v22 = updated & ~qword_140C65C00;
      }
      updated = MiUpdatePageFileHighInPte(updated, HIDWORD(v22) + 1);
      p_Size = (struct _MDL *)&v54->Size;
      v54 = p_Size;
      if ( (unsigned __int64)p_Size >= v55 )
      {
        v16 = *(_QWORD *)(a1 + 144);
        goto LABEL_27;
      }
    }
    v20 = 48LL * (_QWORD)Next - 0x220000000000LL;
    v57 = v20;
    v58 = MiLockPageInline(v20);
    if ( (v8 & 1) == 0 )
    {
      if ( (*(_BYTE *)(v20 + 34) & 0x10) == 0 || (*(_DWORD *)(v20 + 16) & 0x400LL) != 0 )
      {
        v8 &= ~2u;
      }
      else
      {
        v8 |= 2u;
      }
    }
    v8 &= 0xFFFFFFF3;
    if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
    {
      v33 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v20 + 40) >> 43) & 0x3FFLL));
      if ( (v8 & 2) != 0 || (*(_QWORD *)(v20 + 24) & 0x4000000000000000LL) != 0 )
      {
        goto LABEL_20;
      }
      v34 = *(_BYTE *)(v20 + 34);
      if ( *(_WORD *)(v20 + 32) > 1u )
      {
        *(_BYTE *)(v20 + 34) = v34 | 0x10;
        v8 |= 2u;
        goto LABEL_20;
      }
      *(_BYTE *)(v20 + 34) = v34 & 0xF8 | 2;
      if ( *(_DWORD *)(v33 + 1356) )
      {
        v8 |= 4u;
        goto LABEL_20;
      }
    }
    else if ( v7 < 2 || (v8 & 3) != 0 || (*(_QWORD *)(v20 + 24) & 0x4000000000000000LL) != 0 )
    {
      goto LABEL_20;
    }
    v8 |= 8u;
LABEL_20:
    v21 = MiWriteCompletePfn(v20, v8);
    _InterlockedAnd64((volatile signed __int64 *)(v57 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v58 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v38 = ~(unsigned __int16)(-1LL << (v58 + 1));
        v39 = (v38 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v38;
        if ( v39 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v58);
    if ( !v21 )
    {
      goto LABEL_22;
    }
    v32 = v21;
    goto LABEL_93;
  }
LABEL_27:
  if ( *(_DWORD *)(a1 + 140) )
  {
    v30 = *(unsigned int *)(a1 + 140);
    if ( v16 )
    {
      MiReleaseWriteInProgressCharges(v5, v30, 0LL, v15);
    }
    else
    {
      MiReleaseWriteInProgressCharges(v5, v30, 1LL, v15);
    }
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x1Cu) < 8 )
    {
      --*(_DWORD *)(v5 + 732);
    }
    MiMakePagefileWriterEntryAvailable((_QWORD *)a1);
    if ( *(_BYTE *)(v5 + 713) )
    {
      Event = (_KEVENT *)(v5 + 960);
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
    {
      MiStoreDecrementOutstandingWrites(v5);
      if ( !*(_BYTE *)(v5 + 714) )
      {
        MiStoreCheckCompleteWriteBatch(v5);
      }
    }
  }
  if ( v52 )
  {
    v23 = v7 & 1;
    if ( v23 )
    {
      Pool = (_WORK_QUEUE_ITEM *)MiAllocatePool(64LL, 0x38uLL, 0x70646D4Du);
      if ( Pool )
      {
        Pool[1].List.Flink = (struct _LIST_ENTRY *)MiReferenceControlAreaFileWithTag(v52, 0x644C6D4Du);
        LODWORD(Pool[1].List.Blink) = v60;
        LOBYTE(Pool[1].WorkerRoutine) = 1;
        Pool->WorkerRoutine = (void (__fastcall *)(void *))MiLdwPopupWorker;
        Pool->Parameter = Pool;
        Pool->List.Flink = 0LL;
        ExQueueWorkItem(Pool, DelayedWorkQueue);
      }
    }
    v24 = MiDecrementModifiedWriteCount(v52, 0);
    if ( v24 )
    {
      MiReleaseControlAreaWaiters(v24);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 664));
    v25 = *(void **)(a1 + 200);
    if ( v25 != (void *)(a1 + 208) )
    {
      ExFreePoolWithTag(v25, 0);
    }
    if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
    {
      v41 = *(__int64 **)(v5 + 680);
      if ( *v41 != v5 + 672 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)a1 = v5 + 672;
      *(_QWORD *)(a1 + 8) = v41;
      *v41 = a1;
      *(_QWORD *)(v5 + 680) = a1;
      if ( *(_BYTE *)(v5 + 712) )
      {
        *(_BYTE *)(v5 + 712) = 0;
        KeSignalGate(v5 + 688, 1);
      }
    }
    else
    {
      MiFreeModWriterEntry((_QWORD *)a1, 1u);
    }
    v26 = 1043LL;
  }
  else
  {
    v26 = 1040LL;
    v23 = v7 & 1;
  }
  if ( v60 >= 0 )
  {
    if ( v52 )
    {
      *(_BYTE *)(v5 + 1072) = 0;
    }
    if ( *(_BYTE *)(v5 + v26) )
    {
      v42 = (LONG *)(v5 + 1036);
      v43 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 1036));
      v44 = *(_BYTE *)(v5 + v26);
      v45 = v43;
      if ( !v44 )
      {
        goto LABEL_124;
      }
      if ( *(_BYTE *)(v5 + v26 + 2) )
      {
        if ( v44 <= 1u )
        {
          goto LABEL_124;
        }
        *(_BYTE *)(v5 + v26 + 2) = 0;
      }
      else
      {
        v39 = (*(_BYTE *)(v5 + v26 + 1))-- == 1;
        if ( !v39 )
        {
          goto LABEL_124;
        }
        if ( v44 <= 1u )
        {
          goto LABEL_123;
        }
      }
      *(_BYTE *)(v5 + v26) = 0;
      goto LABEL_124;
    }
  }
  else
  {
    IsRetryIoStatus = MiIsRetryIoStatus(v60, v62);
    if ( a3 )
    {
      if ( v23 || IsRetryIoStatus )
      {
        goto LABEL_43;
      }
      goto LABEL_42;
    }
    if ( v60 == STATUS_FILE_LOCK_CONFLICT )
    {
LABEL_42:
      *(_BYTE *)(v5 + 1072) = 1;
      goto LABEL_43;
    }
    if ( IsRetryIoStatus )
    {
      v42 = (LONG *)(v5 + 1036);
      v46 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 1036));
      v47 = *(_BYTE *)(v5 + v26);
      v45 = v46;
      if ( !v47 )
      {
        *(_WORD *)(v5 + v26) = 4112;
        goto LABEL_124;
      }
      if ( v47 > 1u )
      {
        *(_BYTE *)(v5 + v26) = v47 >> 1;
      }
      if ( *(_BYTE *)(v5 + v26 + 2) )
      {
        goto LABEL_124;
      }
      v39 = (*(_BYTE *)(v5 + v26 + 1))-- == 1;
      if ( !v39 )
      {
        goto LABEL_124;
      }
LABEL_123:
      *(_BYTE *)(v5 + v26 + 2) = 1;
LABEL_124:
      ExReleaseSpinLockExclusiveFromDpcLevel(v42);
      if ( (_DWORD)KiIrqlFlags )
      {
        v48 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && (unsigned __int8)v45 <= 0xFu && v48 >= 2u )
        {
          v49 = KeGetCurrentPrcb();
          v50 = v49->SchedulerAssist;
          v51 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v45 + 1));
          v39 = (v51 & v50[5]) == 0;
          v50[5] &= v51;
          if ( v39 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v49);
          }
        }
      }
      __writecr8(v45);
    }
  }
LABEL_43:
  result = (int)Event;
  if ( Event )
  {
    return KeSetEvent(Event, 0, 0);
  }
  return result;
}
