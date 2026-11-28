/*
 * XREFs of NtfsFsdWrite @ 0x1C001FB60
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
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsPagingFileIo @ 0x1C0036730 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C0058494 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C00584CC (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00CB688 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C0201928 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  int v3; // edi
  LARGE_INTEGER *v4; // rbx
  int v5; // r12d
  bool v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // rax
  ULONG_PTR v11; // rsi
  __int64 v12; // r9
  BOOLEAN IsOperationSynchronous; // al
  __int64 v14; // r9
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // eax
  char v21; // bl
  __int64 v22; // r9
  __int64 v23; // r9
  void *v25; // rsp
  int v26; // ebx
  __int64 v27; // [rsp-30h] [rbp-2B0h] BYREF
  _BYTE v28[592]; // [rsp+0h] [rbp-280h] BYREF
  int v29; // [rsp+278h] [rbp-8h]
  bool v30; // [rsp+280h] [rbp+0h]
  unsigned int v31; // [rsp+284h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+288h] [rbp+8h] BYREF
  int v33; // [rsp+290h] [rbp+10h]
  int v34; // [rsp+298h] [rbp+18h] BYREF
  int v35; // [rsp+29Ch] [rbp+1Ch]
  int v36[2]; // [rsp+2A0h] [rbp+20h]
  _BYTE *v37; // [rsp+2A8h] [rbp+28h] BYREF
  __int64 v38; // [rsp+2B0h] [rbp+30h]
  ULONG_PTR v39; // [rsp+2B8h] [rbp+38h]
  __int64 v40; // [rsp+2C0h] [rbp+40h]
  _OWORD v41[2]; // [rsp+2C8h] [rbp+48h] BYREF
  __int64 v42; // [rsp+2E8h] [rbp+68h]

  v38 = a2;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v33 = 0;
  v6 = 0;
  v30 = 0;
  v34 = 0;
  LOWORD(v35) = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
  *(_QWORD *)v36 = v8;
  v40 = v8;
  if ( v8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 4) != 0 )
      v6 = (*(_DWORD *)(v8 + 192) & 0x10) != 0;
    v30 = v6;
  }
  v9 = 0LL;
  v10 = *(_QWORD *)(v7 + 40);
  if ( *(_WORD *)(v10 + 2) >= 0x2F00u )
    v9 = v10 + 384;
  v11 = NtfsInitializeTopLevelIrp((__int64)v41, 0, v9);
  v39 = v11;
  if ( v6 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36 + 176LL) + 4LL) & 1) == 0 )
    {
      KeEnterCriticalRegion();
      goto LABEL_17;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x2601C3u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741533, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x2601C4u);
    return 3221225763LL;
  }
  else
  {
    IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
    v3 = NtfsInitializeIrpContextInternal((_IRP *)a2, IsOperationSynchronous, 0, &BugCheckParameter2);
    v31 = v3;
    if ( v3 == -1073741670
      && IoIsOperationSynchronous((PIRP)a2)
      && (*(_DWORD *)(a2 + 16) & 2) != 0
      && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
    {
      v25 = alloca(640LL);
      v4 = (LARGE_INTEGER *)v28;
      BugCheckParameter2 = (ULONG_PTR)v28;
      v37 = v28;
      if ( &v27 != (__int64 *)-48LL )
        memset(v28, 0, 0x218uLL);
      v3 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (unsigned __int64 *)&v37);
      if ( !v3 )
        *((_WORD *)v37 + 1) = 640;
      v31 = v3;
    }
    else
    {
      v4 = (LARGE_INTEGER *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      v26 = v31;
      if ( NtfsStatusDebugFlags
        && v31 < 0xFFFFFFED
        && v31 != -1073741802
        && v31 != -1073741807
        && v31 + 2147483643 > 1
        && v31 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v31, 0x26019Du);
      }
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v26, v14, v26 >= 0);
      return (unsigned int)v26;
    }
    else
    {
      v15 = BYTE5(v4[3].QuadPart);
      if ( (v15 & 2) != 0 && (v15 & 4) == 0 )
        *(_QWORD *)(a2 + 8) = 0LL;
      KeEnterCriticalRegion();
      v18 = *(_QWORD *)(v11 + 32);
      if ( v18 )
      {
        v4[52].LowPart |= *(_DWORD *)(v18 + 420);
      }
      else
      {
        *(_DWORD *)(v11 + 4) = 1397118030;
        *(_QWORD *)(v11 + 32) = v4;
        v4[1].HighPart |= 0x100000u;
        IoSetTopLevelIrp((PIRP)v11);
        if ( *(_BYTE *)(v11 + 1) )
        {
          v16 = *(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL);
          v4[52].LowPart |= *(_DWORD *)(v16 + 420);
        }
      }
      v19 = v4[52].LowPart & 0xFFFFFBFF;
      v4[52].LowPart = v19;
      v4[52].HighPart |= v19;
      v4[17] = *(LARGE_INTEGER *)(v11 + 32);
      if ( *(_BYTE *)(v9 + 10368) )
        v4[60] = KeQueryPerformanceCounter(0LL);
LABEL_17:
      while ( !v6 )
      {
        if ( v3 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v4);
        }
        else if ( v3 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v22 = v4[25].QuadPart + 8;
          v29 = 0;
          NtfsWaitForOplockCompletionEvent(v16, a2, v17, v22);
          v31 = 0;
          NtfsFreeIoContext((__int64)v4);
          v3 = *(_DWORD *)(a2 + 48);
          v31 = v3;
          if ( v3 < 0 )
          {
            v3 = v31;
            if ( NtfsStatusDebugFlags
              && v31 < 0xFFFFFFED
              && v31 != -1073741802
              && v31 != -1073741807
              && v31 + 2147483643 > 1
              && v31 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v31, 0x260215u);
            }
            LOBYTE(v23) = v38 != 0;
            NtfsExtendedCompleteRequestInternal(BugCheckParameter2, a2, v3, v23, 0);
            goto LABEL_48;
          }
        }
        else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded((unsigned int)v3) )
        {
          v34 = 8;
          v35 = v3;
          CcErrorCallbackRoutine(&v34);
        }
        if ( v4 )
          NtfsPreRequestProcessingExtend((__int64)v4, v3);
        if ( (v4[3].QuadPart & 0x40000000000LL) != 0 )
          v20 = NtfsCompleteMdl(v4, a2);
        else
          v20 = NtfsCommonWrite((int)v4, a2);
        v31 = v20;
        v3 = v20;
        v33 = ++v5;
        if ( !v20
          || v20 != -1073741608
          && v20 != -1073741432
          && v20 != 871
          && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v20)
          || (_OWORD *)v11 != v41 )
        {
          goto LABEL_48;
        }
      }
      if ( (_OWORD *)v11 == v41 )
        v21 = 0;
      else
        v21 = NtfsSetTopLevelWithoutIrpContext(v11);
      NtfsPagingFileIo(a2, v36[0]);
      if ( v21 )
        NtfsRestoreTopLevelIrpWithoutContext();
      v3 = 259;
      v31 = 259;
LABEL_48:
      KeLeaveCriticalRegion();
      return (unsigned int)v3;
    }
  }
}
