/*
 * XREFs of RaidAdapterFreeMiniportDumpInfo
 * Callers:
 *     RaUnitStorageFreeDumpInfo
 * Callees:
 *     RaidAdapterExecuteXrb
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaidAdapterFreeMiniportDumpInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  char v4; // r12
  _BYTE *v5; // r15
  unsigned int v6; // edi
  _DWORD *Pool; // rax
  _DWORD *v8; // rdi
  __int64 v9; // rdx
  _BYTE *Srb; // rbx
  _QWORD *ContiguousIoResources; // rax
  __int64 v12; // rdx
  __int64 v14; // r14
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  int v19; // r9d
  _BYTE *v20; // rsi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]
  __int64 v22; // [rsp+68h] [rbp+10h]

  v2 = *(_QWORD *)(a2 + 48);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  if ( v2 && v2 != -64 && *(_QWORD *)(v2 + 56) )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x18uLL, 0x44436152u, *(void **)(a1 + 8));
    v8 = Pool;
    if ( !Pool )
    {
      return (unsigned int)-1073741670;
    }
    *Pool = 24;
    Pool[1] = 24;
    Pool[2] = 1179468873;
    *((_QWORD *)Pool + 2) = *(_QWORD *)(v2 + 56);
    Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0x2Bu, *(_BYTE *)(v2 + 162), 0);
    if ( !Srb )
    {
      return (unsigned int)-1073741670;
    }
    ContiguousIoResources = StorAllocateContiguousIoResources(((*(_DWORD *)(a1 + 484) + 7) & 0xFFFFFFF8) + 1104, v9, a1);
    v22 = (__int64)ContiguousIoResources;
    if ( ContiguousIoResources )
    {
      v14 = (__int64)(ContiguousIoResources + 6);
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), v12, 0, 0LL);
      v15 = v22 + 1104;
      *(_QWORD *)(v14 + 176) = 0LL;
      *(_QWORD *)(v14 + 184) = v8;
      *(_QWORD *)(v14 + 168) = Srb;
      if ( *(_BYTE *)(v2 + 162) == 1 )
      {
        *((_QWORD *)Srb + 8) = v8;
        v4 = 1;
        *((_DWORD *)Srb + 5) = 43;
        *((_DWORD *)Srb + 6) = 256;
        v5 = Srb;
        *((_DWORD *)Srb + 15) = 24;
        *((_QWORD *)Srb + 10) = 0LL;
        *((_QWORD *)Srb + 12) = v14;
        *((_QWORD *)Srb + 13) = v15;
        *((_DWORD *)Srb + 10) = 10;
        if ( !*(_BYTE *)(a1 + 4306) )
        {
          *((_DWORD *)Srb + 6) = 128;
        }
      }
      else
      {
        *((_QWORD *)Srb + 7) = v15;
        *((_QWORD *)Srb + 3) = v8;
        *(_WORD *)Srb = 88;
        v16 = 256;
        *((_DWORD *)Srb + 3) = 256;
        Srb[2] = 43;
        *((_DWORD *)Srb + 4) = 24;
        *((_QWORD *)Srb + 6) = v14;
        *((_DWORD *)Srb + 5) = 10;
        if ( !*(_BYTE *)(a1 + 4306) )
        {
          v16 = 128;
        }
        *((_DWORD *)Srb + 3) = v16;
      }
      KeInitializeEvent((PRKEVENT)(v14 + 664), NotificationEvent, 0);
      RaidXrbSetCompletionRoutine(v14, (__int64)RaidXrbSignalCompletion);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->Logger,
          0x4Bu,
          (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
          v14,
          Srb);
      }
      if ( *(_BYTE *)(a1 + 4306) )
      {
        v17 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, (_QWORD *)v14);
      }
      else
      {
        v17 = RaidAdapterExecuteXrb(a1, (_QWORD *)v14);
      }
      v19 = v17;
      if ( v17 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v14 + 664), Executive, 0, 0, 0LL);
        v19 = RaidSrbStatusToNtStatus(Srb[3]);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        LODWORD(Timeout) = (unsigned __int8)Srb[3];
        WPP_SF_DD(
          WPP_GLOBAL_Control->Logger,
          0x4Cu,
          (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
          v19,
          Timeout);
      }
      *(_QWORD *)(v2 + 56) = 0LL;
      v20 = Srb;
      RaidXrbDeallocateResources(v14, 0, v18);
      StorFreeContiguousIoResources(a1, v22);
      v6 = 0;
      if ( v4 == 1 )
      {
        if ( v5 )
        {
          v20 = v5;
        }
        *((_QWORD *)v20 + 10) = 0LL;
        *((_QWORD *)v20 + 13) = 0LL;
        goto LABEL_10;
      }
    }
    else
    {
      v6 = -1073741670;
    }
    *((_QWORD *)Srb + 6) = 0LL;
    *((_QWORD *)Srb + 7) = 0LL;
LABEL_10:
    RaidFreeSrb(Srb);
  }
  return v6;
}
