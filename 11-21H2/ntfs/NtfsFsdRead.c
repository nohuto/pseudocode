/*
 * XREFs of NtfsFsdRead @ 0x1C0013E80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsPagingFileIo @ 0x1C0036730 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCommonReadOnNewStack @ 0x1C0057DC4 (NtfsCommonReadOnNewStack.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C0058494 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C00584CC (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C0201928 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  int v7; // ecx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  bool v10; // di
  ULONG_PTR v11; // rbx
  BOOLEAN IsOperationSynchronous; // al
  unsigned int v13; // esi
  __int64 v14; // r9
  __int64 v15; // rax
  ULONG_PTR v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // r9
  ULONG_PTR v20; // rbx
  void *v22; // rsp
  int v23; // ebx
  __int64 v24; // [rsp-30h] [rbp-250h] BYREF
  PVOID v25[68]; // [rsp+0h] [rbp-220h] BYREF
  unsigned int v26; // [rsp+220h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+228h] [rbp+8h] BYREF
  int v28; // [rsp+230h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+234h] [rbp+14h]
  unsigned __int64 HighLimit; // [rsp+238h] [rbp+18h] BYREF
  unsigned __int64 LowLimit[3]; // [rsp+240h] [rbp+20h] BYREF
  _OWORD v32[2]; // [rsp+258h] [rbp+38h] BYREF
  __int64 v33; // [rsp+278h] [rbp+58h]
  _QWORD Parameter[2]; // [rsp+280h] [rbp+60h] BYREF
  __int128 v35; // [rsp+290h] [rbp+70h]
  __int64 v36; // [rsp+2A0h] [rbp+80h]

  LowLimit[2] = a2;
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  BugCheckParameter2 = 0LL;
  v28 = 0;
  LOWORD(v29) = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v7 = 1;
  v8 = *(_QWORD *)(v6 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    if ( !v9 )
      goto LABEL_6;
    v7 = *(unsigned __int8 *)(v9 + 88);
  }
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 )
    goto LABEL_63;
LABEL_6:
  LowLimit[1] = v8;
  if ( !v8 )
  {
LABEL_63:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C0282u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741808, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C0283u);
    return 3221225488LL;
  }
  v10 = (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 4) != 0 && (*(_DWORD *)(v8 + 192) & 0x10) != 0;
  v11 = NtfsInitializeTopLevelIrp((__int64)v32, 2 * (*(_BYTE *)(a2 + 16) & 2u), *(_QWORD *)(v8 + 184));
  if ( v10 )
  {
    KeEnterCriticalRegion();
    if ( (_OWORD *)v11 == v32 )
      NtfsSetTopLevelWithoutIrpContext(v11);
    LowLimit[0] = 0LL;
    HighLimit = 0LL;
    IoGetStackLimits(&HighLimit, LowLimit);
    if ( (unsigned __int64)LowLimit - HighLimit > 0x2000 )
    {
      NtfsPagingFileIo(a2, v8);
    }
    else
    {
      v35 = 0LL;
      v36 = 0LL;
      Parameter[0] = a2;
      Parameter[1] = v8;
      KeExpandKernelStackAndCalloutEx(NtfsPagingFileIoCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackStorage);
    }
    if ( (_OWORD *)v11 == v32 )
      NtfsRestoreTopLevelIrpWithoutContext();
    KeLeaveCriticalRegion();
    return 259LL;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v13 = NtfsInitializeIrpContextInternal((_IRP *)a2, IsOperationSynchronous, 0, &BugCheckParameter2);
  v26 = v13;
  if ( v13 == -1073741670
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v22 = alloca(544LL);
    BugCheckParameter2 = (ULONG_PTR)v25;
    if ( &v24 != (__int64 *)-48LL )
      memset(v25, 0, 0x218uLL);
    v13 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, &BugCheckParameter2);
    v26 = v13;
  }
  if ( (v13 & 0x80000000) != 0 )
  {
    v23 = v26;
    if ( NtfsStatusDebugFlags
      && v26 < 0xFFFFFFED
      && v26 != -1073741802
      && v26 != -1073741807
      && v26 + 2147483643 > 1
      && v26 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v26, 0x1C02A5u);
    }
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v23, v14, v23 >= 0);
    return (unsigned int)v23;
  }
  KeEnterCriticalRegion();
  v15 = *(_QWORD *)(v11 + 32);
  v16 = BugCheckParameter2;
  if ( v15 )
  {
    *(_DWORD *)(BugCheckParameter2 + 416) |= *(_DWORD *)(v15 + 420);
  }
  else
  {
    *(_DWORD *)(v11 + 4) = 1397118030;
    *(_QWORD *)(v11 + 32) = v16;
    *(_DWORD *)(v16 + 12) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)v11);
    if ( *(_BYTE *)(v11 + 1) )
      *(_DWORD *)(v16 + 416) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL) + 420LL);
  }
  v17 = *(_DWORD *)(v16 + 416) & 0xFFFFFBFF;
  *(_DWORD *)(v16 + 416) = v17;
  *(_DWORD *)(v16 + 420) |= v17;
  *(_QWORD *)(v16 + 136) = *(_QWORD *)(v11 + 32);
  if ( *(_BYTE *)(*(_QWORD *)(v8 + 184) + 10368LL) )
    *(LARGE_INTEGER *)(v16 + 480) = KeQueryPerformanceCounter(0LL);
  while ( 1 )
  {
    if ( v13 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v16);
    }
    else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v13) )
    {
      v28 = 8;
      v29 = v13;
      CcErrorCallbackRoutine(&v28);
    }
    if ( !v16 )
      goto LABEL_33;
    NtfsPreRequestProcessingExtend(v16, v13);
    if ( (*(_BYTE *)(v16 + 29) & 4) == 0 )
    {
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
        v18 = NtfsCommonReadOnNewStack(v16, a2, v8);
      else
        v18 = NtfsCommonRead(v16, a2);
      v26 = v18;
      v13 = v18;
      goto LABEL_33;
    }
    v13 = NtfsCompleteMdl(v16, a2);
    v26 = v13;
    if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
      break;
LABEL_33:
    if ( !v13 || v13 != -1073741608 && v13 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v13) )
      goto LABEL_37;
  }
  v13 = -1073741816;
  v20 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 0xC0000008, 0x1C031Cu);
  LOBYTE(v19) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v20, a2, -1073741816, v19, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C031Du);
  v26 = -1073741816;
LABEL_37:
  KeLeaveCriticalRegion();
  return v13;
}
