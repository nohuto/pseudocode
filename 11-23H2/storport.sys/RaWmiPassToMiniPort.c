/*
 * XREFs of RaWmiPassToMiniPort
 * Callers:
 *     RaWmiIrpNormalRequest
 *     RaWmiIrpRegisterRequest
 * Callees:
 *     RaidAdapterExecuteXrb
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlAndLockPagesForXrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidUnitPoFxActivateComponent
 *     RaidUnitPoFxIdleComponent
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DDD
 *     WPP_SF_qD
 *     WPP_SF_qqq
 */

__int64 __fastcall RaWmiPassToMiniPort(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // r15
  _BYTE *v4; // r14
  _BYTE *v5; // r13
  __int64 v6; // rdi
  unsigned int v7; // r12d
  __int64 v8; // rsi
  ULONG v9; // ebp
  __int64 v10; // rdx
  _BYTE *Srb; // rbx
  _QWORD *ContiguousIoResources; // rax
  __int64 v13; // rdx
  int v14; // ebp
  _BYTE *v15; // rbp
  __int64 v16; // r13
  __int64 v17; // rcx
  char v18; // r10
  __int64 v19; // rcx
  char v20; // al
  char v21; // al
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  _QWORD *v23; // r14
  int v24; // eax
  int v25; // eax
  char v27; // al
  _BYTE *v28; // rcx
  char v29; // al
  char v30; // dl
  int v31; // eax
  unsigned __int16 v32; // dx
  int v33; // r8d
  int v34; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+28h] [rbp-60h]
  _BYTE *v37; // [rsp+30h] [rbp-58h]
  __int64 v38; // [rsp+38h] [rbp-50h]
  char v42; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v38 = 0LL;
  v37 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v42 = 0;
  if ( *(_DWORD *)v3 == 1431193940 )
  {
    v6 = *(_QWORD *)(v3 + 24);
  }
  else
  {
    v6 = v3;
  }
  v7 = *(_DWORD *)(a3 + 16);
  if ( *(_DWORD *)v3 != 1431193940 )
  {
    v3 = 0LL;
  }
  v8 = 0LL;
  v9 = *(_DWORD *)(a3 + 16);
  if ( a2 == 9 && v7 <= **(_DWORD **)(a3 + 24) )
  {
    v9 = **(_DWORD **)(a3 + 24);
  }
  Srb = RaidAllocateSrb(*(void **)(v6 + 8), 0x17u, *(_BYTE *)(v6 + 442), 0);
  if ( !Srb
    || (ContiguousIoResources = StorAllocateContiguousIoResources(
                                  ((*(_DWORD *)(v6 + 484) + 7) & 0xFFFFFFF8) + 1104,
                                  v10,
                                  v6),
        (v38 = (__int64)ContiguousIoResources) == 0) )
  {
    v14 = -1073741801;
    goto LABEL_33;
  }
  v8 = (__int64)(ContiguousIoResources + 6);
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v13, 0, 0LL);
  *(_QWORD *)(v8 + 176) = *((_QWORD *)Srb + 6);
  *(_QWORD *)(v8 + 168) = Srb;
  v14 = RaidBuildMdlAndLockPagesForXrb(v8, *(void **)(a3 + 24), v9);
  if ( v14 >= 0 )
  {
    if ( *(_BYTE *)(v6 + 442) == 1 )
    {
      v15 = Srb;
      v4 = &Srb[*((unsigned int *)Srb + 13)];
      *((_DWORD *)Srb + 5) = 23;
      v16 = *((unsigned int *)Srb + 30);
      *((_QWORD *)Srb + 12) = v8;
      v5 = &Srb[v16];
      *((_QWORD *)Srb + 8) = *(_QWORD *)(a3 + 24);
      *((_DWORD *)Srb + 15) = v7;
      *((_DWORD *)Srb + 6) = 320;
      *((_DWORD *)Srb + 10) = 10;
      v5[8] = a2;
      *(_DWORD *)v5 = 96;
      *((_DWORD *)v5 + 1) = 16;
      *((_QWORD *)v5 + 2) = *(_QWORD *)(a3 + 8);
      v17 = *((_QWORD *)Srb + 8);
      v37 = Srb;
    }
    else
    {
      *((_QWORD *)Srb + 6) = v8;
      v15 = 0LL;
      Srb[2] = 23;
      v17 = *(_QWORD *)(a3 + 24);
      *(_WORD *)Srb = 88;
      Srb[4] = a2;
      *((_QWORD *)Srb + 3) = v17;
      *((_DWORD *)Srb + 4) = v7;
      *((_QWORD *)Srb + 4) = *(_QWORD *)(a3 + 8);
      *((_DWORD *)Srb + 3) = 320;
      *((_DWORD *)Srb + 5) = 10;
    }
    *(_QWORD *)(v8 + 184) = v17;
    RaSrbSetMiniportContext(v6, (__int64)Srb, v38 + 1104);
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v19 == 1431193940 )
    {
      v20 = *(_BYTE *)(v19 + 96);
      if ( *(_BYTE *)(v6 + 442) == 1 )
      {
        v4[8] = v20;
        v4[9] = *(_BYTE *)(v19 + 97);
        v21 = *(_BYTE *)(v19 + 98);
LABEL_14:
        v4[10] = v21;
        goto LABEL_15;
      }
      Srb[5] = v20;
      Srb[6] = *(_BYTE *)(v19 + 97);
      v27 = *(_BYTE *)(v19 + 98);
    }
    else
    {
      v28 = *(_BYTE **)(v6 + 144);
      if ( *(_BYTE *)(v6 + 442) == 1 )
      {
        v5[9] = 1;
      }
      else
      {
        Srb[9] = 1;
      }
      v29 = *(_BYTE *)(v6 + 442);
      if ( v28 == (_BYTE *)(v6 + 144) )
      {
        if ( v29 == 1 )
        {
          *((_WORD *)v4 + 4) = 0;
          v4[10] = v18;
        }
        else
        {
          *(_WORD *)(Srb + 5) = 0;
          Srb[7] = v18;
        }
LABEL_15:
        KeInitializeEvent((PRKEVENT)(v8 + 664), NotificationEvent, 0);
        RaidXrbSetCompletionRoutine(v8, (__int64)RaidXrbSignalCompletion);
        if ( Srb[2] == 40 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            goto LABEL_20;
          }
          if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_qqq(
              WPP_GLOBAL_Control->Logger,
              0xBu,
              (__int64)&WPP_ad50ae595d343b84980c7edcc7a41d05_Traceguids,
              v8,
              v15,
              *((_QWORD *)v15 + 13));
          }
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            goto LABEL_20;
          }
          v31 = (unsigned __int8)v4[10];
          v32 = 12;
          v33 = (unsigned __int8)v4[9];
          v34 = (unsigned __int8)v4[8];
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            goto LABEL_20;
          }
          if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_qqq(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_ad50ae595d343b84980c7edcc7a41d05_Traceguids,
              v8,
              Srb,
              *((_QWORD *)Srb + 7));
          }
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            goto LABEL_20;
          }
          v31 = (unsigned __int8)Srb[7];
          v32 = 14;
          v33 = (unsigned __int8)Srb[6];
          v34 = (unsigned __int8)Srb[5];
        }
        LODWORD(v36) = v31;
        LODWORD(Timeout) = v33;
        WPP_SF_DDD(v22->Logger, v32, (__int64)&WPP_ad50ae595d343b84980c7edcc7a41d05_Traceguids, v34, Timeout, v36);
LABEL_20:
        if ( v3 )
        {
          RaidUnitPoFxActivateComponent(v3, 0, 1u, &v42);
          v23 = (_QWORD *)(v6 + 4896);
        }
        else
        {
          v23 = (_QWORD *)(v6 + 4896);
          if ( *(_QWORD *)(v6 + 4896) )
          {
            RaidAdapterPoFxActivateComponent(v6, 0, 1u);
          }
        }
        if ( *(_BYTE *)(v6 + 4306) )
        {
          v24 = RaidAdapterRaiseIrqlAndExecuteXrb(v6, (_QWORD *)v8);
        }
        else
        {
          v24 = RaidAdapterExecuteXrb(v6, (_QWORD *)v8);
        }
        v14 = v24;
        if ( v24 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v8 + 664), Executive, 0, 0, 0LL);
          v14 = RaidSrbStatusToNtStatus(Srb[3]);
        }
        if ( v3 )
        {
          if ( (*(_BYTE *)(v8 + 17) & 2) != 0 )
          {
            RaidUnitPoFxIdleComponentFromMiniport(v3, *(_DWORD *)(v8 + 748));
            *(_BYTE *)(v8 + 17) &= ~2u;
          }
          RaidUnitPoFxIdleComponent(v3, 0, 0, &v42);
        }
        else if ( *v23 )
        {
          if ( (*(_BYTE *)(v8 + 17) & 1) != 0 )
          {
            RaidAdapterPoFxIdleComponentFromMiniport(v6, *(_DWORD *)(v8 + 748));
            *(_BYTE *)(v8 + 17) &= ~1u;
          }
          RaidAdapterPoFxIdleComponent(v6, 0, 0);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(Timeout) = v14;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_ad50ae595d343b84980c7edcc7a41d05_Traceguids,
            v8,
            Timeout);
        }
        goto LABEL_32;
      }
      v30 = v28[40];
      if ( v29 == 1 )
      {
        v4[8] = v30;
        v4[9] = v28[41];
        v21 = v28[42];
        goto LABEL_14;
      }
      Srb[5] = v30;
      Srb[6] = v28[41];
      v27 = v28[42];
    }
    Srb[7] = v27;
    goto LABEL_15;
  }
LABEL_32:
  if ( v14 < 0 )
  {
LABEL_33:
    v25 = 0;
    goto LABEL_34;
  }
  if ( Srb[2] == 40 )
  {
    v25 = *((_DWORD *)v37 + 15);
  }
  else
  {
    v25 = *((_DWORD *)Srb + 4);
  }
LABEL_34:
  *(_DWORD *)(a3 + 16) = v25;
  if ( v38 )
  {
    RaidXrbDeallocateResources(v8, 0);
    StorFreeContiguousIoResources(v6, v38);
  }
  if ( Srb )
  {
    if ( *(_BYTE *)(v6 + 442) == 1 )
    {
      *((_QWORD *)Srb + 10) = 0LL;
      *((_QWORD *)Srb + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  return (unsigned int)v14;
}
