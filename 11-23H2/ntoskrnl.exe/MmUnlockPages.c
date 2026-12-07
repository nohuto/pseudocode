/*
 * XREFs of MmUnlockPages
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 *     CcCopyBytesToUserBuffer
 *     CcLockSystemCacheBuffer
 *     CcMapAndCopyInToCache
 *     CcMdlRead
 *     CcMdlReadComplete2
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     CmpLockKeyBodyIntoMemory
 *     CmpUnlockKeyBodyFromMemory
 *     ExpGetLookasideInformation
 *     ExpProfileDelete
 *     ExUnlockUserBuffer
 *     FsRtlpFreeMdlChain
 *     IopCleanupFileObjectIosbRange
 *     IopfCompleteRequest
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     KiOpPatchCode
 *     MiAllocatePerSessionProtos
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiLoadDataIntoVsmEnclave
 *     MiProbeAndLockComplete
 *     MiQueryMemoryPhysicalContiguity
 *     MiReleaseHotPatchResources
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     NtPssCaptureVaSpaceBulk
 *     NtStartProfile
 *     NtStopProfile
 *     PopReadPagesFromHiberFile
 *     PsDispatchIumService
 *     PspCreateSecureThread
 *     PspExitThread
 *     PspIumAllocatePartitionState
 *     PspIumFreePartitionState
 *     SmPrepareForFatalPageError
 *     SmProcessStatsRequest
 *     sub_140705FB0
 *     sub_1407EA828
 *     sub_140A4FFF0
 *     VmProbeAndLockPages
 *     VmUnlockPages
 *     VslCallEnclave
 *     VslFinalizeSecureImageHash
 *     VslObtainHotPatchUndoTable
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 *     VslValidateDynamicCodePages
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiDereferenceIoPages
 *     MiFreeMdlTracker
 *     MiPfnShareCountIsZero
 *     MiProbeUnlockPage
 *     MiRetardMdl
 *     MiReturnCommit
 *     MmUnmapLockedPages
 */

void __stdcall MmUnlockPages(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // r12
  unsigned __int64 *v2; // rbx
  unsigned __int64 v4; // r15
  unsigned __int64 *v5; // r8
  int v6; // r13d
  __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // r14
  char v9; // di
  unsigned __int64 v10; // rdx
  ULONG_PTR v11; // r14
  PMDL v12; // rdi
  unsigned __int64 v13; // r15
  ULONG_PTR v14; // rbx
  struct _KPRCB *v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  _QWORD *v18; // rcx
  int v19; // r12d
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // r13
  __int64 v22; // rsi
  __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  __int64 v25; // r9
  _DWORD *SchedulerAssist; // r10
  __int64 v27; // rdx
  __int64 CachedResidentAvailable; // rdx
  bool v29; // zf
  signed __int32 v30; // eax
  LOGICAL ShouldYieldProcessor; // eax
  unsigned __int8 v32; // cl
  _DWORD *v33; // r9
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 *v36; // r11
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // r10
  unsigned __int8 v39; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v41; // r9
  int v42; // edx
  unsigned __int8 v43; // dl
  struct _KPRCB *v44; // r9
  _DWORD *v45; // r8
  int v46; // eax
  unsigned __int8 v47; // [rsp+30h] [rbp-68h]
  __int64 v48; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v49; // [rsp+48h] [rbp-50h]
  unsigned __int64 v50; // [rsp+50h] [rbp-48h]
  struct _EPROCESS *Process; // [rsp+58h] [rbp-40h]
  PMDL v52; // [rsp+A0h] [rbp+8h] BYREF
  int v53; // [rsp+A8h] [rbp+10h]
  int v54; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int64 *v55; // [rsp+B8h] [rbp+20h]

  v52 = MemoryDescriptorList;
  MdlFlags = MemoryDescriptorList->MdlFlags;
  v2 = (unsigned __int64 *)&MemoryDescriptorList[1];
  Process = MemoryDescriptorList->Process;
  if ( (MdlFlags & 0x200) != 0 )
  {
    MiRetardMdl((__int64)MemoryDescriptorList);
  }
  v4 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
      + (unsigned __int64)MemoryDescriptorList->ByteCount
      + 4095) >> 12;
  v50 = v4;
  if ( (MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  if ( (MmTrackLockedPages & 1) != 0 )
  {
    MiFreeMdlTracker((ULONG_PTR)MemoryDescriptorList, v4);
  }
  v5 = &v2[v4];
  v6 = 1;
  v55 = v5;
  v54 = 1;
  v7 = 0LL;
  v48 = 0x3FFFFFFFFFLL;
  CurrentIrql = KeGetCurrentIrql();
  v47 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v27) = 4;
    }
    else
    {
      v27 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v27;
  }
  v53 = CurrentIrql + 1;
  v9 = CurrentIrql + 1;
  while ( 1 )
  {
    v10 = *v2;
    if ( *v2 == -1LL )
    {
      break;
    }
    v11 = 1LL;
    if ( v10 > qword_140C65C60 )
    {
      goto LABEL_80;
    }
    if ( (*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
    {
      v5 = v55;
LABEL_80:
      v35 = 512 - (*v2 & 0x1FF);
      v49 = v35;
      if ( v35 > 1 )
      {
        v36 = v2 + 1;
        v37 = v10;
        do
        {
          if ( v36 == v5 )
          {
            break;
          }
          v38 = *v36;
          if ( *v36 == -1LL || v38 != v37 + 1 )
          {
            break;
          }
          if ( v38 <= qword_140C65C60 )
          {
            if ( _bittest64((const signed __int64 *)(48 * v38 - 0x21FFFFFFFFD8LL), 0x36u) )
            {
              break;
            }
            v35 = v49;
          }
          ++v11;
          ++v36;
          v37 = v38;
        }
        while ( v11 < v35 );
        v9 = v53;
      }
      MiDereferenceIoPages(0, v10, v11);
      goto LABEL_13;
    }
    MiProbeUnlockPage(48 * v10 - 0x220000000000LL, MdlFlags, &v48, &v54);
LABEL_13:
    ++v7;
    v2 += v11;
    if ( (v7 & 0x3F) != 0 || v47 >= 2u )
    {
      v5 = v55;
      if ( v2 >= v55 )
      {
        break;
      }
    }
    else
    {
      if ( v2 >= v55 )
      {
        break;
      }
      ShouldYieldProcessor = KeShouldYieldProcessor();
      v5 = v55;
      if ( ShouldYieldProcessor )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v39 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v39 - 2) <= 0xDu )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v41 = CurrentPrcb->SchedulerAssist;
            v42 = ~(unsigned __int16)(-1LL << v9);
            v29 = (v42 & v41[5]) == 0;
            v41[5] &= v42;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v47);
        v32 = KeGetCurrentIrql();
        __writecr8(2uLL);
        v5 = v55;
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu )
        {
          v33 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v32 == 2 )
          {
            LODWORD(v34) = 4;
          }
          else
          {
            v34 = (-1LL << (v32 + 1)) & 4;
          }
          v33[5] |= v34;
          v5 = v55;
        }
      }
    }
  }
  v12 = v52;
  v13 = v50;
  if ( v48 != 0x3FFFFFFFFFLL )
  {
    v14 = 48 * v48 - 0x220000000000LL;
    v15 = 0LL;
    v55 = 0LL;
    if ( v54 == 2 )
    {
      if ( (*(_BYTE *)(v14 + 34) & 7) != 6
        || (*(_QWORD *)(v14 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0
        || (v16 = *(_QWORD *)(v14 + 8) | 0x8000000000000000uLL, v16 < 0xFFFFF68000000000uLL)
        || v16 > 0xFFFFF6FFFFFFFFFFuLL
        || (v17 = (__int64)(v16 << 25) >> 16, v17 < 0xFFFFF68000000000uLL)
        || v17 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v6 = 0;
      }
      v18 = (_QWORD *)(v14 + 24);
      v19 = 3;
      if ( v6 )
      {
        goto LABEL_24;
      }
      goto LABEL_78;
    }
    v19 = 1;
    if ( !v54 )
    {
      v19 = 4;
    }
LABEL_24:
    v18 = (_QWORD *)(v14 + 24);
    if ( (*(_QWORD *)(v14 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
    {
LABEL_78:
      KeBugCheckEx(
        0x1Au,
        0x41791uLL,
        48 * v48 - 0x220000000000LL,
        *(_QWORD *)(v14 + 8) | 0x8000000000000000uLL,
        *v18 & 0x3FFFFFFFFFFFFFFFLL);
    }
    v20 = 0LL;
    v21 = 0LL;
    while ( 1 )
    {
      v22 = *(_QWORD *)(v14 + 40) & 0xFFFFFFFFFFLL;
      LODWORD(v52) = 0;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
      {
        do
        {
          do
          {
            KeYieldProcessorEx(&v52);
          }
          while ( *(__int64 *)(v14 + 24) < 0 );
        }
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) );
        v15 = (struct _KPRCB *)v55;
      }
      v23 = *(_QWORD *)(v14 + 24) ^ ((*(_QWORD *)(v14 + 24) - 0x10000LL) ^ *(_QWORD *)(v14 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v14 + 24) = v23;
      v24 = v23 & 0x3FFFFFFFFFFFFFFFLL;
      if ( v24 >= 0x10000 )
      {
        break;
      }
      if ( !v15 )
      {
        v55 = *(unsigned __int64 **)(qword_140C67488 + 8 * ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL));
      }
      ++v20;
      if ( !v24 && (unsigned int)MiPfnShareCountIsZero(v14, 0LL) != 3 )
      {
        ++v21;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !--v19 )
      {
        goto LABEL_34;
      }
      v15 = (struct _KPRCB *)v55;
      v14 = 48 * v22 - 0x220000000000LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_34:
    v25 = (__int64)v55;
    if ( v20 )
    {
      if ( v55 == (unsigned __int64 *)&MiSystemPartition )
      {
        v15 = KeGetCurrentPrcb();
        CachedResidentAvailable = (int)v15->CachedResidentAvailable;
        if ( (_DWORD)CachedResidentAvailable != -1 )
        {
          if ( v20 + CachedResidentAvailable <= 0x100 && v20 < 0x80000 )
          {
            do
            {
              v30 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&v15->CachedResidentAvailable,
                      v20 + CachedResidentAvailable,
                      CachedResidentAvailable);
              v29 = (_DWORD)CachedResidentAvailable == v30;
              LODWORD(CachedResidentAvailable) = v30;
              if ( v29 )
              {
                goto LABEL_35;
              }
            }
            while ( v30 != -1 && v20 + v30 <= 0x100 );
          }
          if ( (int)CachedResidentAvailable > 192
            && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)&v15->CachedResidentAvailable,
                                                    192,
                                                    CachedResidentAvailable) )
          {
            v20 += (int)CachedResidentAvailable - 192;
          }
          if ( !v20 )
          {
            goto LABEL_35;
          }
        }
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 17280), v20);
    }
LABEL_35:
    if ( v21 )
    {
      MiReturnCommit(v25, v21, (__int64)v15, v25);
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v43 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v43 <= 0xFu && v47 <= 0xFu && v43 >= 2u )
    {
      v44 = KeGetCurrentPrcb();
      v45 = v44->SchedulerAssist;
      v46 = ~(unsigned __int16)(-1LL << v53);
      v29 = (v46 & v45[5]) == 0;
      v45[5] &= v46;
      if ( v29 )
      {
        KiRemoveSystemWorkPriorityKick(v44);
      }
    }
  }
  __writecr8(v47);
  if ( Process )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)&Process->NumberOfLockedPages, -(__int64)v13);
  }
  v12->MdlFlags &= 0xF6FDu;
}
