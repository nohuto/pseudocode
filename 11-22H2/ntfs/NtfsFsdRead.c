/*
 * XREFs of NtfsFsdRead @ 0x1C0009C90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonReadOnNewStack @ 0x1C002FD10 (NtfsCommonReadOnNewStack.c)
 *     NtfsPagingFileIo @ 0x1C0036B90 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C003E1CE (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C003E206 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C020ADE4 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  int v7; // ecx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  bool v10; // di
  __int64 v11; // rbx
  unsigned int v12; // esi
  __int64 v13; // r9
  __int64 v14; // rax
  ULONG_PTR v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // r9
  ULONG_PTR v18; // rbx
  void *v20; // rsp
  unsigned int v21; // ebx
  __int64 v22; // [rsp-30h] [rbp-250h] BYREF
  PVOID v23[68]; // [rsp+0h] [rbp-220h] BYREF
  unsigned int v24; // [rsp+220h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+228h] [rbp+8h]
  int v26; // [rsp+230h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+234h] [rbp+14h]
  unsigned __int64 HighLimit; // [rsp+238h] [rbp+18h] BYREF
  unsigned __int64 LowLimit[3]; // [rsp+240h] [rbp+20h] BYREF
  _OWORD v30[2]; // [rsp+258h] [rbp+38h] BYREF
  __int64 v31; // [rsp+278h] [rbp+58h]
  _QWORD Parameter[2]; // [rsp+280h] [rbp+60h] BYREF
  __int128 v33; // [rsp+290h] [rbp+70h]
  __int64 v34; // [rsp+2A0h] [rbp+80h]

  LowLimit[2] = a2;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  BugCheckParameter2 = 0LL;
  v26 = 0;
  LOWORD(v27) = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v7 = 1;
  v8 = *(_QWORD *)(v6 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    if ( v9 )
      v7 = *(unsigned __int8 *)(v9 + 88);
    else
      v7 = 5;
  }
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 || (LowLimit[1] = v8) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835650LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225488LL, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835651LL);
    return 3221225488LL;
  }
  v10 = (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 4) != 0 && (*(_DWORD *)(v8 + 192) & 0x10) != 0;
  v11 = NtfsInitializeTopLevelIrp(v30, 2 * (*(_DWORD *)(a2 + 16) & 2u), *(_QWORD *)(v8 + 184));
  if ( v10 )
  {
    KeEnterCriticalRegion();
    if ( (_OWORD *)v11 == v30 )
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
      v33 = 0LL;
      v34 = 0LL;
      Parameter[0] = a2;
      Parameter[1] = v8;
      KeExpandKernelStackAndCalloutEx(NtfsPagingFileIoCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackStorage);
    }
    if ( (_OWORD *)v11 == v30 )
      NtfsRestoreTopLevelIrpWithoutContext();
    KeLeaveCriticalRegion();
    return 259LL;
  }
  IoIsOperationSynchronous((PIRP)a2);
  v12 = NtfsInitializeIrpContextInternal((PIRP)a2);
  v24 = v12;
  if ( v12 == -1073741670
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v20 = alloca(544LL);
    BugCheckParameter2 = (ULONG_PTR)v23;
    if ( &v22 != (__int64 *)-48LL )
      memset(v23, 0, sizeof(v23));
    v12 = NtfsInitializeIrpContextInternal((PIRP)a2);
    v24 = v12;
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    v21 = v24;
    if ( NtfsStatusDebugFlags
      && v24 < 0xFFFFFFED
      && v24 != -1073741802
      && v24 != -1073741807
      && v24 + 2147483643 > 1
      && v24 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v24, 1835685LL);
    }
    LOBYTE(v13) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v21, v13, (v21 & 0x80000000) == 0);
    return v21;
  }
  KeEnterCriticalRegion();
  v14 = *(_QWORD *)(v11 + 32);
  v15 = BugCheckParameter2;
  if ( v14 )
  {
    *(_DWORD *)(BugCheckParameter2 + 424) |= *(_DWORD *)(v14 + 428);
  }
  else
  {
    *(_DWORD *)(v11 + 4) = 1397118030;
    *(_QWORD *)(v11 + 32) = v15;
    *(_DWORD *)(v15 + 12) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)v11);
    if ( *(_BYTE *)(v11 + 1) )
      *(_DWORD *)(v15 + 424) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL) + 428LL);
  }
  v16 = *(_DWORD *)(v15 + 424) & 0xFFFFFBFF;
  *(_DWORD *)(v15 + 424) = v16;
  *(_DWORD *)(v15 + 428) |= v16;
  *(_QWORD *)(v15 + 136) = *(_QWORD *)(v11 + 32);
  if ( *(_BYTE *)(*(_QWORD *)(v8 + 184) + 10560LL) )
    *(LARGE_INTEGER *)(v15 + 488) = KeQueryPerformanceCounter(0LL);
  while ( 1 )
  {
    if ( v12 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v15);
    }
    else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v12) )
    {
      v26 = 8;
      v27 = v12;
      CcErrorCallbackRoutine(&v26);
    }
    if ( !v15 )
      goto LABEL_33;
    NtfsPreRequestProcessingExtend(v15);
    if ( (*(_BYTE *)(v15 + 29) & 4) == 0 )
    {
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
        v24 = NtfsCommonReadOnNewStack(v15, a2, v8);
      else
        v24 = NtfsCommonRead((void *)v15, (_IRP *)a2);
      v12 = v24;
      goto LABEL_33;
    }
    v12 = NtfsCompleteMdl(v15, a2);
    v24 = v12;
    if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
      break;
LABEL_33:
    if ( !v12 || v12 != -1073741608 && v12 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v12) )
      goto LABEL_37;
  }
  v12 = -1073741816;
  v18 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835804LL);
  LOBYTE(v17) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v18, a2, 3221225480LL, v17, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835805LL);
  v24 = -1073741816;
LABEL_37:
  KeLeaveCriticalRegion();
  return v12;
}
