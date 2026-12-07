/*
 * XREFs of NtfsFsdWrite
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPagingFileIo
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRestoreTopLevelIrpWithoutContext
 *     NtfsSetTopLevelWithoutIrpContext
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForOplockCompletionEvent
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, _IRP *a2)
{
  int Status; // edi
  LARGE_INTEGER *v4; // rbx
  bool v5; // r15
  _BYTE *v6; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _DWORD *FsContext; // r8
  __int64 p_Flags; // r14
  PDEVICE_OBJECT DeviceObject; // rax
  ULONG_PTR v11; // rsi
  BOOLEAN IsOperationSynchronous; // al
  char v13; // al
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  unsigned __int64 v17; // r14
  NTSTATUS v18; // eax
  char v19; // bl
  __int64 v20; // rcx
  void *v22; // rsp
  int v23; // ebx
  __int64 v24; // [rsp-30h] [rbp-2C0h] BYREF
  _BYTE v25[560]; // [rsp+0h] [rbp-290h] BYREF
  _BYTE v26[48]; // [rsp+230h] [rbp-60h] BYREF
  __int64 v27; // [rsp+280h] [rbp-10h]
  bool v28; // [rsp+290h] [rbp+0h]
  unsigned int v29; // [rsp+294h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+298h] [rbp+8h] BYREF
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+2A0h] [rbp+10h] BYREF
  int v32[2]; // [rsp+2A8h] [rbp+18h]
  _BYTE *v33; // [rsp+2B0h] [rbp+20h] BYREF
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // [rsp+2B8h] [rbp+28h]
  _BYTE *v35; // [rsp+2C0h] [rbp+30h]
  _IRP *v36; // [rsp+2C8h] [rbp+38h]
  ULONG_PTR v37; // [rsp+2D0h] [rbp+40h]
  _DWORD *v38; // [rsp+2D8h] [rbp+48h]
  _OWORD v39[2]; // [rsp+2E0h] [rbp+50h] BYREF
  __int64 v40; // [rsp+300h] [rbp+70h]

  v36 = a2;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  Status = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v28 = 0;
  *(_DWORD *)&Context.NodeByteSize = 0;
  LOWORD(Context.ErrorCode) = 0;
  v6 = 0LL;
  v35 = 0LL;
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FsContext = CurrentStackLocation->FileObject->FsContext;
  *(_QWORD *)v32 = FsContext;
  v38 = FsContext;
  if ( FsContext )
  {
    if ( (*(_DWORD *)(*((_QWORD *)FsContext + 22) + 4LL) & 4) != 0 )
    {
      v5 = (FsContext[48] & 0x10) != 0;
    }
    v28 = v5;
  }
  p_Flags = 0LL;
  DeviceObject = CurrentStackLocation->DeviceObject;
  if ( DeviceObject->Size >= 0x3000u )
  {
    p_Flags = (__int64)&DeviceObject[1].Flags;
  }
  v11 = NtfsInitializeTopLevelIrp((__int64)v39, 0, p_Flags);
  v37 = v11;
  if ( v5 )
  {
    v17 = *(_QWORD *)v32;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 176LL) + 4LL) & 1) == 0 )
    {
      KeEnterCriticalRegion();
      goto LABEL_18;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x2601C5u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741533, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x2601C6u);
    }
    return 3221225763LL;
  }
  else
  {
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    Status = NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
    v29 = Status;
    if ( Status == -1073741670
      && IoIsOperationSynchronous(a2)
      && (a2->Flags & 2) != 0
      && p_CurrentStackLocation->CurrentStackLocation->Parameters.Read.Length <= 0x1000 )
    {
      v22 = alloca(656LL);
      v4 = (LARGE_INTEGER *)v25;
      BugCheckParameter2 = (ULONG_PTR)v25;
      v33 = v25;
      if ( &v24 != (__int64 *)-48LL )
      {
        memset(v25, 0, 0x220uLL);
      }
      Status = NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)&v33);
      if ( !Status )
      {
        *((_WORD *)v33 + 1) = 648;
      }
      v29 = Status;
    }
    else
    {
      v4 = (LARGE_INTEGER *)BugCheckParameter2;
    }
    if ( Status < 0 )
    {
      v23 = v29;
      if ( NtfsStatusDebugFlags
        && v29 < 0xFFFFFFED
        && v29 != -1073741802
        && v29 != -1073741807
        && v29 + 2147483643 > 1
        && v29 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v29, 0x26019Fu);
      }
      NtfsExtendedCompleteRequestInternal(0LL, a2, v23, a2 != 0LL, v23 >= 0);
      return (unsigned int)v23;
    }
    else
    {
      v13 = BYTE5(v4[3].QuadPart);
      if ( (v13 & 2) != 0 && (v13 & 4) == 0 )
      {
        a2->MdlAddress = 0LL;
      }
      KeEnterCriticalRegion();
      v15 = *(_QWORD *)(v11 + 32);
      if ( v15 )
      {
        v4[53].LowPart |= *(_DWORD *)(v15 + 428);
      }
      else
      {
        *(_DWORD *)(v11 + 4) = 1397118030;
        *(_QWORD *)(v11 + 32) = v4;
        v4[1].HighPart |= 0x100000u;
        IoSetTopLevelIrp((PIRP)v11);
        if ( *(_BYTE *)(v11 + 1) )
        {
          v4[53].LowPart |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL) + 428LL);
        }
      }
      v16 = v4[53].LowPart & 0xFFFFFBFF;
      v4[53].LowPart = v16;
      v4[53].HighPart |= v16;
      v4[17] = *(LARGE_INTEGER *)(v11 + 32);
      if ( *(_BYTE *)(p_Flags + 10560) )
      {
        v4[61] = KeQueryPerformanceCounter(0LL);
      }
      v17 = *(_QWORD *)v32;
LABEL_18:
      while ( !v5 )
      {
        if ( Status == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v4);
        }
        else if ( Status == 871 )
        {
          v20 = (__int64)p_CurrentStackLocation->CurrentStackLocation;
          *(_BYTE *)(v20 + 3) = p_CurrentStackLocation->CurrentStackLocation->Control & 0xFE;
          NtfsWaitForOplockCompletionEvent(v20, a2, v14, (_KEVENT *)(v4[25].QuadPart + 8), v27, 0);
          v29 = 0;
          NtfsFreeIoContext((__int64)v4);
          Status = a2->IoStatus.Status;
          v29 = Status;
          if ( Status < 0 )
          {
            Status = v29;
            if ( NtfsStatusDebugFlags
              && v29 < 0xFFFFFFED
              && v29 != -1073741802
              && v29 != -1073741807
              && v29 + 2147483643 > 1
              && v29 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)BugCheckParameter2, v29, 0x260217u);
            }
            NtfsExtendedCompleteRequestInternal(BugCheckParameter2, a2, Status, v36 != 0LL, 0);
            goto LABEL_51;
          }
        }
        else if ( CcIsCacheManagerCallbackNeeded(Status) )
        {
          *(_DWORD *)&Context.NodeByteSize = 8;
          Context.ErrorCode = Status;
          CcErrorCallbackRoutine(&Context);
        }
        if ( v4 )
        {
          NtfsPreRequestProcessingExtend((__int64)v4, Status);
        }
        if ( (v4[3].QuadPart & 0x40000000000LL) != 0 )
        {
          v18 = NtfsCompleteMdl((__int64)v4, a2);
        }
        else
        {
          if ( !v6 )
          {
            v6 = v26;
            v35 = v26;
          }
          v18 = NtfsCommonWrite(v4, a2, v6);
        }
        v29 = v18;
        Status = v18;
        if ( !v18
          || v18 != STATUS_CANT_WAIT
          && v18 != STATUS_LOG_FILE_FULL
          && v18 != STATUS_WAIT_FOR_OPLOCK
          && !CcIsCacheManagerCallbackNeeded(v18)
          || (_OWORD *)v11 != v39 )
        {
          goto LABEL_51;
        }
      }
      if ( (_OWORD *)v11 == v39 )
      {
        v19 = 0;
      }
      else
      {
        v19 = NtfsSetTopLevelWithoutIrpContext(v11);
      }
      NtfsPagingFileIo(a2, v17);
      if ( v19 )
      {
        NtfsRestoreTopLevelIrpWithoutContext();
      }
      Status = 259;
      v29 = 259;
LABEL_51:
      KeLeaveCriticalRegion();
      return (unsigned int)Status;
    }
  }
}
