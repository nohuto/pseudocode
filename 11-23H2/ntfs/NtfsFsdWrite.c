/*
 * XREFs of NtfsFsdWrite @ 0x1C000FE10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsPagingFileIo @ 0x1C0036BA0 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C003E20E (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C003E246 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C016B0F4 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C020ABE4 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  int v3; // edi
  LARGE_INTEGER *v4; // rbx
  bool v5; // r15
  _BYTE *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // rax
  ULONG_PTR v11; // rsi
  __int64 v12; // r9
  BOOLEAN IsOperationSynchronous; // al
  __int64 v14; // r9
  char v15; // al
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // r14d
  unsigned int v20; // eax
  char v21; // bl
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r9
  void *v26; // rsp
  int v27; // ebx
  __int64 v28; // [rsp-30h] [rbp-2C0h] BYREF
  _BYTE v29[560]; // [rsp+0h] [rbp-290h] BYREF
  _BYTE v30[48]; // [rsp+230h] [rbp-60h] BYREF
  int v31; // [rsp+288h] [rbp-8h]
  bool v32; // [rsp+290h] [rbp+0h]
  unsigned int v33; // [rsp+294h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+298h] [rbp+8h] BYREF
  int v35; // [rsp+2A0h] [rbp+10h] BYREF
  int v36; // [rsp+2A4h] [rbp+14h]
  int v37[2]; // [rsp+2A8h] [rbp+18h]
  _BYTE *v38; // [rsp+2B0h] [rbp+20h] BYREF
  __int64 *v39; // [rsp+2B8h] [rbp+28h]
  _BYTE *v40; // [rsp+2C0h] [rbp+30h]
  __int64 v41; // [rsp+2C8h] [rbp+38h]
  ULONG_PTR v42; // [rsp+2D0h] [rbp+40h]
  __int64 v43; // [rsp+2D8h] [rbp+48h]
  _OWORD v44[2]; // [rsp+2E0h] [rbp+50h] BYREF
  __int64 v45; // [rsp+300h] [rbp+70h]

  v41 = a2;
  memset(v44, 0, sizeof(v44));
  v45 = 0LL;
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v32 = 0;
  v35 = 0;
  LOWORD(v36) = 0;
  v6 = 0LL;
  v40 = 0LL;
  v39 = (__int64 *)(a2 + 184);
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
  *(_QWORD *)v37 = v8;
  v43 = v8;
  if ( v8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 4) != 0 )
      v5 = (*(_DWORD *)(v8 + 192) & 0x10) != 0;
    v32 = v5;
  }
  v9 = 0LL;
  v10 = *(_QWORD *)(v7 + 40);
  if ( *(_WORD *)(v10 + 2) >= 0x3000u )
    v9 = v10 + 384;
  v11 = NtfsInitializeTopLevelIrp((__int64)v44, 0, v9);
  v42 = v11;
  if ( v5 )
  {
    v19 = v37[0];
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v37 + 176LL) + 4LL) & 1) == 0 )
    {
      KeEnterCriticalRegion();
      goto LABEL_18;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490821LL);
    LOBYTE(v12) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741533, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490822LL);
    return 3221225763LL;
  }
  else
  {
    IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
    v3 = NtfsInitializeIrpContextInternal((_IRP *)a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
    v33 = v3;
    if ( v3 == -1073741670
      && IoIsOperationSynchronous((PIRP)a2)
      && (*(_DWORD *)(a2 + 16) & 2) != 0
      && *(_DWORD *)(*v39 + 8) <= 0x1000u )
    {
      v26 = alloca(656LL);
      v4 = (LARGE_INTEGER *)v29;
      BugCheckParameter2 = (ULONG_PTR)v29;
      v38 = v29;
      if ( &v28 != (__int64 *)-48LL )
        memset(v29, 0, 0x220uLL);
      v3 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&v38);
      if ( !v3 )
        *((_WORD *)v38 + 1) = 648;
      v33 = v3;
    }
    else
    {
      v4 = (LARGE_INTEGER *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      v27 = v33;
      if ( NtfsStatusDebugFlags
        && v33 < 0xFFFFFFED
        && v33 != -1073741802
        && v33 != -1073741807
        && v33 + 2147483643 > 1
        && v33 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v33, 2490783LL);
      }
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v27, v14, v27 >= 0);
      return (unsigned int)v27;
    }
    else
    {
      v15 = BYTE5(v4[3].QuadPart);
      if ( (v15 & 2) != 0 && (v15 & 4) == 0 )
        *(_QWORD *)(a2 + 8) = 0LL;
      KeEnterCriticalRegion();
      v17 = *(_QWORD *)(v11 + 32);
      if ( v17 )
      {
        v4[53].LowPart |= *(_DWORD *)(v17 + 428);
      }
      else
      {
        *(_DWORD *)(v11 + 4) = 1397118030;
        *(_QWORD *)(v11 + 32) = v4;
        v4[1].HighPart |= 0x100000u;
        IoSetTopLevelIrp((PIRP)v11);
        if ( *(_BYTE *)(v11 + 1) )
          v4[53].LowPart |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL) + 428LL);
      }
      v18 = v4[53].LowPart & 0xFFFFFBFF;
      v4[53].LowPart = v18;
      v4[53].HighPart |= v18;
      v4[17] = *(LARGE_INTEGER *)(v11 + 32);
      if ( *(_BYTE *)(v9 + 10560) )
        v4[61] = KeQueryPerformanceCounter(0LL);
      v19 = v37[0];
LABEL_18:
      while ( !v5 )
      {
        if ( v3 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v4);
        }
        else if ( v3 == 871 )
        {
          v22 = *v39;
          *(_BYTE *)(v22 + 3) = *(_BYTE *)(*v39 + 3) & 0xFE;
          v23 = v4[25].QuadPart + 8;
          v31 = 0;
          NtfsWaitForOplockCompletionEvent(v22, a2, v16, v23);
          v33 = 0;
          NtfsFreeIoContext(v4);
          v3 = *(_DWORD *)(a2 + 48);
          v33 = v3;
          if ( v3 < 0 )
          {
            v3 = v33;
            if ( NtfsStatusDebugFlags
              && v33 < 0xFFFFFFED
              && v33 != -1073741802
              && v33 != -1073741807
              && v33 + 2147483643 > 1
              && v33 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v33, 2490903LL);
            }
            LOBYTE(v24) = v41 != 0;
            NtfsExtendedCompleteRequestInternal(BugCheckParameter2, (_IRP *)a2, v3, v24, 0);
            goto LABEL_51;
          }
        }
        else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded((unsigned int)v3) )
        {
          v35 = 8;
          v36 = v3;
          CcErrorCallbackRoutine(&v35);
        }
        if ( v4 )
          NtfsPreRequestProcessingExtend((__int64)v4, v3);
        if ( (v4[3].QuadPart & 0x40000000000LL) != 0 )
        {
          v20 = NtfsCompleteMdl(v4, a2);
        }
        else
        {
          if ( !v6 )
          {
            v6 = v30;
            v40 = v30;
          }
          v20 = NtfsCommonWrite(v4);
        }
        v33 = v20;
        v3 = v20;
        if ( !v20
          || v20 != -1073741608
          && v20 != -1073741432
          && v20 != 871
          && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v20)
          || (_OWORD *)v11 != v44 )
        {
          goto LABEL_51;
        }
      }
      if ( (_OWORD *)v11 == v44 )
        v21 = 0;
      else
        v21 = NtfsSetTopLevelWithoutIrpContext(v11);
      NtfsPagingFileIo(a2, v19);
      if ( v21 )
        NtfsRestoreTopLevelIrpWithoutContext();
      v3 = 259;
      v33 = 259;
LABEL_51:
      KeLeaveCriticalRegion();
      return (unsigned int)v3;
    }
  }
}
