/*
 * XREFs of NtfsFsdRead
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonRead
 *     NtfsCommonReadOnNewStack
 *     NtfsCompleteMdl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPagingFileIo
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRestoreTopLevelIrpWithoutContext
 *     NtfsSetTopLevelWithoutIrpContext
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  int v5; // ecx
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  bool v8; // di
  ULONG_PTR v9; // rbx
  BOOLEAN IsOperationSynchronous; // al
  NTSTATUS v11; // esi
  __int64 v12; // rax
  ULONG_PTR v13; // rdi
  unsigned int v14; // eax
  ULONG_PTR v15; // rbx
  void *v17; // rsp
  int v18; // ebx
  __int64 v19; // [rsp-30h] [rbp-250h] BYREF
  PVOID v20[68]; // [rsp+0h] [rbp-220h] BYREF
  unsigned int v21; // [rsp+220h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+228h] [rbp+8h] BYREF
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+230h] [rbp+10h] BYREF
  unsigned __int64 HighLimit; // [rsp+238h] [rbp+18h] BYREF
  unsigned __int64 LowLimit[3]; // [rsp+240h] [rbp+20h] BYREF
  _OWORD v26[2]; // [rsp+258h] [rbp+38h] BYREF
  __int64 v27; // [rsp+278h] [rbp+58h]
  _QWORD Parameter[2]; // [rsp+280h] [rbp+60h] BYREF
  __int128 v29; // [rsp+290h] [rbp+70h]
  __int64 v30; // [rsp+2A0h] [rbp+80h]

  LowLimit[2] = a2;
  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  BugCheckParameter2 = 0LL;
  *(_DWORD *)&Context.NodeByteSize = 0;
  LOWORD(Context.ErrorCode) = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = 1;
  v6 = *(_QWORD *)(v4 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v4 + 32);
    if ( v7 )
    {
      v5 = *(unsigned __int8 *)(v7 + 88);
    }
    else
    {
      v5 = 5;
    }
  }
  if ( ((v5 - 2) & 0xFFFFFFFC) != 0 || v5 == 3 || (LowLimit[1] = v6) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C0282u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741808, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C0283u);
    }
    return 3221225488LL;
  }
  v8 = (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 4) != 0 && (*(_DWORD *)(v6 + 192) & 0x10) != 0;
  v9 = NtfsInitializeTopLevelIrp((__int64)v26, 2 * (*(_BYTE *)(a2 + 16) & 2u), *(_QWORD *)(v6 + 184));
  if ( v8 )
  {
    KeEnterCriticalRegion();
    if ( (_OWORD *)v9 == v26 )
    {
      NtfsSetTopLevelWithoutIrpContext(v9);
    }
    LowLimit[0] = 0LL;
    HighLimit = 0LL;
    IoGetStackLimits(&HighLimit, LowLimit);
    if ( (unsigned __int64)LowLimit - HighLimit > 0x2000 )
    {
      NtfsPagingFileIo((_IRP *)a2, v6);
    }
    else
    {
      v29 = 0LL;
      v30 = 0LL;
      Parameter[0] = a2;
      Parameter[1] = v6;
      KeExpandKernelStackAndCalloutEx(
        (PEXPAND_STACK_CALLOUT)NtfsPagingFileIoCallout,
        Parameter,
        0x6000uLL,
        0,
        NtfsReserveStackStorage);
    }
    if ( (_OWORD *)v9 == v26 )
    {
      NtfsRestoreTopLevelIrpWithoutContext();
    }
    KeLeaveCriticalRegion();
    return 259LL;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v11 = NtfsInitializeIrpContextInternal((PIRP)a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
  v21 = v11;
  if ( v11 == STATUS_INSUFFICIENT_RESOURCES
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v17 = alloca(544LL);
    BugCheckParameter2 = (ULONG_PTR)v20;
    if ( &v19 != (__int64 *)-48LL )
    {
      memset(v20, 0, sizeof(v20));
    }
    v11 = NtfsInitializeIrpContextInternal((PIRP)a2, 1, 0, (__int64 *)&BugCheckParameter2);
    v21 = v11;
  }
  if ( v11 < 0 )
  {
    v18 = v21;
    if ( NtfsStatusDebugFlags
      && v21 < 0xFFFFFFED
      && v21 != -1073741802
      && v21 != -1073741807
      && v21 + 2147483643 > 1
      && v21 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v21, 0x1C02A5u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v18, a2 != 0, v18 >= 0);
    return (unsigned int)v18;
  }
  KeEnterCriticalRegion();
  v12 = *(_QWORD *)(v9 + 32);
  v13 = BugCheckParameter2;
  if ( v12 )
  {
    *(_DWORD *)(BugCheckParameter2 + 424) |= *(_DWORD *)(v12 + 428);
  }
  else
  {
    *(_DWORD *)(v9 + 4) = 1397118030;
    *(_QWORD *)(v9 + 32) = v13;
    *(_DWORD *)(v13 + 12) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)v9);
    if ( *(_BYTE *)(v9 + 1) )
    {
      *(_DWORD *)(v13 + 424) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 24) + 32LL) + 428LL);
    }
  }
  v14 = *(_DWORD *)(v13 + 424) & 0xFFFFFBFF;
  *(_DWORD *)(v13 + 424) = v14;
  *(_DWORD *)(v13 + 428) |= v14;
  *(_QWORD *)(v13 + 136) = *(_QWORD *)(v9 + 32);
  if ( *(_BYTE *)(*(_QWORD *)(v6 + 184) + 10560LL) )
  {
    *(LARGE_INTEGER *)(v13 + 488) = KeQueryPerformanceCounter(0LL);
  }
  while ( 1 )
  {
    if ( v11 == STATUS_LOG_FILE_FULL )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v13);
    }
    else if ( CcIsCacheManagerCallbackNeeded(v11) )
    {
      *(&Context.NodeByteSize + 1) = 0;
      Context.NodeByteSize = 8;
      Context.ErrorCode = v11;
      CcErrorCallbackRoutine(&Context);
    }
    if ( !v13 )
    {
      goto LABEL_33;
    }
    NtfsPreRequestProcessingExtend(v13, v11);
    if ( (*(_BYTE *)(v13 + 29) & 4) == 0 )
    {
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
      {
        v21 = NtfsCommonReadOnNewStack((_LIST_ENTRY *)v13, (_IRP *)a2, v6);
      }
      else
      {
        v21 = NtfsCommonRead((_LIST_ENTRY *)v13, (_IRP *)a2);
      }
      v11 = v21;
      goto LABEL_33;
    }
    v11 = NtfsCompleteMdl(v13, (_IRP *)a2);
    v21 = v11;
    if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
    {
      break;
    }
LABEL_33:
    if ( !v11 || v11 != STATUS_CANT_WAIT && v11 != STATUS_LOG_FILE_FULL && !CcIsCacheManagerCallbackNeeded(v11) )
    {
      goto LABEL_37;
    }
  }
  v11 = STATUS_INVALID_HANDLE;
  v15 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)BugCheckParameter2, 0xC0000008, 0x1C031Cu);
  }
  NtfsExtendedCompleteRequestInternal(v15, (_IRP *)a2, -1073741816, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C031Du);
  }
  v21 = -1073741816;
LABEL_37:
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}
