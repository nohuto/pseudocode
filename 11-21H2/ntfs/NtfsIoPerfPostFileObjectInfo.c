/*
 * XREFs of NtfsIoPerfPostFileObjectInfo @ 0x1C005E234
 * Callers:
 *     NtfsIoFailurePostFileObjectError @ 0x1C005E1D4 (NtfsIoFailurePostFileObjectError.c)
 *     NtfsIoPerfPostFileObjectLatency @ 0x1C005E490 (NtfsIoPerfPostFileObjectLatency.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     FsLibIoFailureIncrementGlobalCounters @ 0x1C003CB90 (FsLibIoFailureIncrementGlobalCounters.c)
 */

void __fastcall NtfsIoPerfPostFileObjectInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v9; // ebx
  unsigned __int8 *v12; // rdi
  unsigned __int16 v13; // r12
  _QWORD *v14; // r15
  __int64 v15; // rbp
  __int64 v16; // rsi
  int v17; // eax
  volatile signed __int32 *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+18h]
  int v24; // [rsp+88h] [rbp+20h]

  if ( !a2 )
    return;
  v24 = a4;
  v23 = a3;
  v9 = 0;
  v22 = 0LL;
  v21 = 0LL;
  if ( *(_BYTE *)(a2 + 67) > *(_BYTE *)(a2 + 66) )
    return;
  v12 = *(unsigned __int8 **)(a2 + 184);
  v13 = a5;
  v14 = (_QWORD *)*((_QWORD *)v12 + 6);
  if ( a5 == 29 )
  {
    v16 = a7;
    v15 = a6;
  }
  else
  {
    if ( *v12 && *v12 != 2 )
    {
      if ( *v12 == 3 || *v12 == 4 )
      {
        v15 = a6;
        if ( !a6 )
          v15 = *((_QWORD *)v12 + 3);
        v16 = a7;
        if ( !a7 )
          v16 = *((unsigned int *)v12 + 2);
        goto LABEL_17;
      }
      if ( *v12 != 9 && *v12 != 18 )
      {
        __int2c();
        return;
      }
    }
    v15 = 0LL;
    v16 = 0LL;
  }
LABEL_17:
  if ( !a4 )
    v13 = *v12;
  v17 = _InterlockedIncrement(&dword_1C00A8EF0);
  v18 = (volatile signed __int32 *)(a1 + 9520);
  if ( a1 != -9520 && *(_QWORD *)v18 && *(_DWORD *)(a1 + 9560) < 0x40u && v17 <= 64 )
  {
    NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (unsigned __int64 *)&v22);
    if ( !v22 )
      return;
    NtfsSetIrpContextVcb(v22, a1);
    if ( *v12 == 2 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(a2 + 184) - 48LL);
    }
    else if ( v14 && v14[3] )
    {
      ObfReferenceObject(v14);
      goto LABEL_27;
    }
    v14 = 0LL;
LABEL_27:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
    v19 = v22;
    *(_QWORD *)(v22 + 104) = v14;
    *(_OWORD *)(v19 + 144) = 0LL;
    *(_OWORD *)(v19 + 160) = 0LL;
    *(_QWORD *)(v19 + 160) = NtfsIoPerfLogFileObjectInfo;
    v20 = a8;
    *(_QWORD *)(v19 + 168) = v19;
    *(_QWORD *)(v19 + 144) = 0LL;
    *(_QWORD *)(v19 + 568) = v20;
    *(_QWORD *)(v19 + 584) = v24;
    *(_QWORD *)(v19 + 592) = v13;
    *(_DWORD *)(v19 + 624) = a9;
    *(_QWORD *)(v19 + 600) = v21;
    *(_QWORD *)(v19 + 616) = v23;
    *(_QWORD *)(v19 + 560) = v15;
    *(_QWORD *)(v19 + 576) = v16;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v19 + 144), DelayedWorkQueue);
    return;
  }
  if ( a4 != 1 )
  {
    LOBYTE(v9) = v13 != 3;
    ++v9;
  }
  FsLibIoFailureIncrementGlobalCounters(v18, v9);
  _InterlockedDecrement(&dword_1C00A8EF0);
}
