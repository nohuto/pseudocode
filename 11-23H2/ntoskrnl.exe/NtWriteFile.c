/*
 * XREFs of NtWriteFile
 * Callers:
 *     ?SmKmIssueFileIo@@YAJPEAU_SMKM_FILE_INFO@@PEAU_SMKM_ISSUE_IO_PARAMS@@PEAT_LARGE_INTEGER@@P6AXPEAXPEAU_IO_STATUS_BLOCK@@K@Z3@Z
 *     DifNtWriteFileWrapper
 * Callees:
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExLockHandleTableEntry
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     IopWriteFile
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     ObpAuditObjectAccess
 *     ObpIncrPointerCountEx
 *     ObpPushStackInfo
 *     PsDereferenceSiloContext
 *     PsIsProcessAppContainer
 */

NTSTATUS __stdcall NtWriteFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  unsigned __int64 HandlePointer; // r13
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 v11; // r15
  ULONG_PTR v12; // rbx
  _KPROCESS *Process; // rax
  volatile signed __int64 *v14; // rax
  volatile signed __int64 *v15; // rsi
  signed __int64 v16; // r14
  __int64 v17; // rdi
  __int128 v18; // rt0
  unsigned __int8 v19; // tt
  int v20; // eax
  int v21; // ecx
  bool v22; // zf
  int v23; // r14d
  __int64 v24; // rdi
  int v25; // ebx
  char v26; // al
  __int64 v27; // rax
  NTSTATUS v28; // ebx
  __int64 v29; // rcx
  _DWORD *v30; // rax
  signed __int32 v32[8]; // [rsp+0h] [rbp-91h] BYREF
  ULONG_PTR v33; // [rsp+70h] [rbp-21h]
  signed __int64 v34[11]; // [rsp+78h] [rbp-19h] BYREF
  char PreviousMode; // [rsp+E0h] [rbp+4Fh]

  HandlePointer = 0LL;
  CurrentThread = KeGetCurrentThread();
  v11 = (unsigned __int64)FileHandle;
  *(_OWORD *)v34 = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  if ( (int)FileHandle >= 0 )
  {
    Process = CurrentThread->ApcState.Process;
    v12 = Process[1].Affinity.StaticBitmap[28];
    LODWORD(Process) = HIDWORD(Process[1].DirectoryTableBase);
    v33 = v12;
    if ( ((unsigned int)Process & 0x4000000) != 0 )
    {
      goto LABEL_6;
    }
    return STATUS_INVALID_HANDLE;
  }
  if ( CurrentThread->PreviousMode || (unsigned __int64)FileHandle > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return STATUS_INVALID_HANDLE;
  }
  v12 = ObpKernelHandleTable;
  v11 = (unsigned __int64)FileHandle ^ 0xFFFFFFFF80000000uLL;
  v33 = ObpKernelHandleTable;
LABEL_6:
  --CurrentThread->KernelApcDisable;
  if ( (v11 & 0x3FC) == 0
    || (v14 = (volatile signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)v12, v11), (v15 = v14) == 0LL) )
  {
    LODWORD(v16) = v34[1];
    v17 = v34[0];
    goto LABEL_23;
  }
  _m_prefetchw((const void *)v14);
  v16 = *((_QWORD *)v14 + 1);
  v34[0] = *v14;
  v17 = v34[0];
  v34[1] = v16;
  while ( (v17 & 0x1FFFE) != 0 )
  {
    if ( (v17 & 1) != 0 )
    {
      *(_QWORD *)&v18 = v17;
      *((_QWORD *)&v18 + 1) = v16;
      v19 = _InterlockedCompareExchange128(v15, v16, v17 - 2, (signed __int64 *)&v18);
      v17 = v18;
      *(_OWORD *)v34 = v18;
      v16 = *((_QWORD *)&v18 + 1);
      if ( v19 )
      {
        if ( (unsigned __int16)((unsigned __int64)v17 >> 1) == 16 )
        {
          v34[0] = ((unsigned int)v17 ^ (2 * (unsigned int)((unsigned __int64)v17 >> 1) - 2)) & 0x1FFFE ^ (unsigned __int64)v17;
          HandlePointer = ExGetHandlePointer(v34);
          ObpIncrPointerCountEx((volatile signed __int64 *)HandlePointer, 32752);
          v21 = ExFastReplenishHandleTableEntry(v15, v34, 32752);
          if ( v21 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, -v21);
          }
LABEL_20:
          LODWORD(v16) = v34[1];
          v17 = v34[0];
        }
        else
        {
          HandlePointer = ExGetHandlePointer(v34);
        }
        goto LABEL_26;
      }
      v12 = v33;
    }
    else
    {
      ExpBlockOnLockedHandleEntry(v12, v15, v17);
      _m_prefetchw((const void *)v15);
      v16 = *((_QWORD *)v15 + 1);
      v34[0] = *v15;
      v17 = v34[0];
      v34[1] = v16;
    }
  }
  if ( !ExLockHandleTableEntry(v12, (signed __int64 *)v15) )
  {
LABEL_23:
    if ( v11 )
    {
      ExHandleLogBadReference(v12, v11, KeGetCurrentThread()->PreviousMode);
      LODWORD(v16) = v34[1];
      v17 = v34[0];
    }
    v15 = 0LL;
    goto LABEL_26;
  }
  HandlePointer = ExGetHandlePointer((__int64 *)v15);
  *(_OWORD *)v34 = *(_OWORD *)v15;
  v20 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v15);
  ObpIncrPointerCountEx((volatile signed __int64 *)HandlePointer, v20 + 1);
  _InterlockedExchangeAdd64(v15, 1uLL);
  _InterlockedOr(v32, 0);
  if ( !*(_QWORD *)(v12 + 48) )
  {
    goto LABEL_20;
  }
  ExfUnblockPushLock(v12 + 48, 0LL);
  LODWORD(v16) = v34[1];
  v17 = v34[0];
LABEL_26:
  v22 = CurrentThread->KernelApcDisable++ == -1;
  if ( v22
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152
    && !CurrentThread->SpecialApcDisable )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !v15 )
  {
    return STATUS_INVALID_HANDLE;
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(HandlePointer, 1, 1, 1953261124);
  }
  if ( (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)] != IoFileObjectType )
  {
    v28 = STATUS_OBJECT_TYPE_MISMATCH;
    PsDereferenceSiloContext((PVOID)(HandlePointer + 48));
    return v28;
  }
  v23 = v16 & 0x1FFFFFF;
  v24 = v17 >> 17;
  v25 = ~(unsigned __int8)(*(_DWORD *)(HandlePointer + 128) >> 5) & 4 | 2;
  if ( (v23 & v25) == 0 )
  {
    v28 = STATUS_ACCESS_DENIED;
    PsDereferenceSiloContext((PVOID)(HandlePointer + 48));
    return v28;
  }
  v26 = PreviousMode;
  if ( !PreviousMode )
  {
    goto LABEL_42;
  }
  if ( (*(_BYTE *)(HandlePointer + 26) & 0x40) != 0 )
  {
    v27 = *(_QWORD *)(HandlePointer - ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 0x7F]);
    v34[0] = v27;
    if ( *(_BYTE *)(v27 + 24) )
    {
      if ( v27 )
      {
        if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() )
        {
          v29 = *(_QWORD *)(v34[0] + 16);
          if ( !v29 || !*(_BYTE *)(v29 + 40) )
          {
            goto LABEL_41;
          }
        }
        else if ( *(_QWORD *)(v34[0] + 16) != 1LL )
        {
          goto LABEL_41;
        }
        v28 = STATUS_HANDLE_REVOKED;
        PsDereferenceSiloContext((PVOID)(HandlePointer + 48));
        return v28;
      }
    }
  }
LABEL_41:
  v26 = PreviousMode;
LABEL_42:
  if ( (v24 & 4) != 0 && v26 && !ObpAuditObjectAccess(v33, v11, (__int64 *)v15, (_BYTE *)HandlePointer, v25) )
  {
    v28 = STATUS_INVALID_HANDLE;
    PsDereferenceSiloContext((PVOID)(HandlePointer + 48));
  }
  else
  {
    v30 = *(_DWORD **)(HandlePointer + 256);
    if ( !v30 || (*v30 & 4) == 0 || !PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      return IopWriteFile(
               (_QWORD *)(HandlePointer + 48),
               Event,
               (__int64)ApcRoutine,
               (__int64)ApcContext,
               IoStatusBlock,
               (__int64)Buffer,
               Length,
               (struct _KTHREAD **)ByteOffset,
               (unsigned __int64)Key,
               v23,
               0LL,
               0LL,
               0,
               0LL);
    }
    ObfDereferenceObject((PVOID)(HandlePointer + 48));
    return STATUS_FILE_HANDLE_REVOKED;
  }
  return v28;
}
