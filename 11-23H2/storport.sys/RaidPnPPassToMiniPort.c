/*
 * XREFs of RaidPnPPassToMiniPort
 * Callers:
 *     RaidAdapterQueryCapabilitiesIrpCompletion
 *     RaidAdapterReleaseResources
 *     RaidAdapterStopDeviceIrp
 *     RaUnitQueryCapabilitiesIrp
 * Callees:
 *     RaidAdapterExecuteXrb
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidUnitPoFxActivateComponent
 *     RaidUnitPoFxIdleComponent
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DDD
 *     WPP_SF_qDD
 *     WPP_SF_qqq
 */

__int64 __fastcall RaidPnPPassToMiniPort(__int64 a1, int a2, char a3, __int64 a4, int a5)
{
  __int64 v5; // r14
  _BYTE *v6; // r15
  _BYTE *v7; // rbp
  _BYTE *v8; // r13
  __int64 v9; // rdi
  _BYTE *Srb; // rbx
  _QWORD *ContiguousIoResources; // rax
  unsigned int v12; // esi
  unsigned int v13; // r12d
  unsigned int v14; // ecx
  __int64 v15; // rsi
  __int64 v16; // rbp
  __int64 v17; // rax
  char v18; // r10
  char v19; // cl
  char v20; // al
  int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // ebp
  _QWORD *v24; // r14
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-50h] BYREF
  char v32; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v33 = a4;
  v32 = a3;
  v5 = *(_QWORD *)(a1 + 64);
  v32 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( *(_DWORD *)v5 == 1431193940 )
  {
    v9 = *(_QWORD *)(v5 + 24);
  }
  else
  {
    v9 = v5;
  }
  if ( *(_DWORD *)v5 != 1431193940 )
  {
    v5 = 0LL;
  }
  if ( !*(_QWORD *)(v9 + 568) || !*(_QWORD *)(v9 + 576) )
  {
    return 0LL;
  }
  Interval.QuadPart = -1000LL;
  Srb = 0LL;
  ContiguousIoResources = 0LL;
  v28 = 0LL;
  v12 = (*(_DWORD *)(v9 + 484) + 7) & 0xFFFFFFF8;
  v13 = 0;
  while ( 1 )
  {
    if ( !Srb )
    {
      Srb = RaidAllocateSrb(*(void **)(v9 + 8), 0x25u, *(_BYTE *)(v9 + 442), 0);
      ContiguousIoResources = (_QWORD *)v28;
    }
    if ( !ContiguousIoResources )
    {
      ContiguousIoResources = StorAllocateContiguousIoResources(v12 + 1104, 0LL, v9);
      v28 = (__int64)ContiguousIoResources;
    }
    if ( Srb && ContiguousIoResources )
    {
      v15 = (__int64)(ContiguousIoResources + 6);
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), 0LL, 0, 0LL);
      *(_QWORD *)(v15 + 168) = Srb;
      *(_QWORD *)(v15 + 176) = *((_QWORD *)Srb + 6);
      if ( *(_BYTE *)(v9 + 442) == 1 )
      {
        v16 = *((unsigned int *)Srb + 13);
        v6 = Srb;
        *((_QWORD *)Srb + 8) = v33;
        v7 = &Srb[v16];
        *((_DWORD *)Srb + 15) = a5;
        *((_DWORD *)Srb + 5) = 37;
        v8 = &Srb[*((unsigned int *)Srb + 30)];
        *((_QWORD *)Srb + 12) = v15;
        *((_DWORD *)Srb + 6) = 256;
        *((_DWORD *)Srb + 10) = 10;
        *(_DWORD *)v8 = 98;
        *((_DWORD *)v8 + 1) = 16;
        *((_DWORD *)v8 + 3) = a2;
        v8[8] = 0;
        v17 = *((_QWORD *)Srb + 8);
      }
      else
      {
        *((_QWORD *)Srb + 3) = v33;
        *((_DWORD *)Srb + 4) = a5;
        *(_WORD *)Srb = 88;
        *((_DWORD *)Srb + 2) = a2;
        v17 = v33;
        *((_QWORD *)Srb + 6) = v15;
        Srb[2] = 37;
        Srb[4] = 0;
        *((_DWORD *)Srb + 3) = 256;
        *((_DWORD *)Srb + 5) = 10;
      }
      *(_QWORD *)(v15 + 184) = v17;
      RaSrbSetMiniportContext(v9, (__int64)Srb, v28 + 1104);
      v19 = *(_BYTE *)(v9 + 442);
      if ( **(_DWORD **)(a1 + 64) == 1431193940 )
      {
        v20 = *(_BYTE *)(v5 + 96);
        if ( v19 == 1 )
        {
          v7[8] = v20;
          v7[9] = *(_BYTE *)(v5 + 97);
          v7[10] = *(_BYTE *)(v5 + 98);
        }
        else
        {
          Srb[5] = v20;
          Srb[6] = *(_BYTE *)(v5 + 97);
          Srb[7] = *(_BYTE *)(v5 + 98);
        }
      }
      else if ( v19 == 1 )
      {
        *((_DWORD *)v8 + 4) = 1;
        *((_WORD *)v7 + 4) = 0;
        v7[10] = v18;
      }
      else
      {
        *(_WORD *)(Srb + 5) = 0;
        *((_DWORD *)Srb + 16) = 1;
        Srb[7] = v18;
      }
      KeInitializeEvent((PRKEVENT)(v15 + 664), NotificationEvent, 0);
      *(_QWORD *)(v15 + 656) = RaidXrbSignalCompletion;
      if ( *(_BYTE *)(v9 + 442) == 1 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_qqq(
              WPP_GLOBAL_Control->Logger,
              0x3Au,
              (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
              v15,
              v6,
              *((_QWORD *)v6 + 13));
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            LODWORD(v27) = (unsigned __int8)v7[10];
            LODWORD(Timeout) = (unsigned __int8)v7[9];
            WPP_SF_DDD(
              WPP_GLOBAL_Control->Logger,
              0x3Bu,
              (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
              (unsigned __int8)v7[8],
              Timeout,
              v27);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_qqq(
            WPP_GLOBAL_Control->Logger,
            0x3Cu,
            (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
            v15,
            Srb,
            *((_QWORD *)Srb + 7));
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v27) = (unsigned __int8)Srb[7];
          LODWORD(Timeout) = (unsigned __int8)Srb[6];
          WPP_SF_DDD(
            WPP_GLOBAL_Control->Logger,
            0x3Du,
            (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
            (unsigned __int8)Srb[5],
            Timeout,
            v27);
        }
      }
      if ( v5 )
      {
        RaidUnitPoFxActivateComponent(v5, 0, 1u, &v32);
      }
      else if ( *(_QWORD *)(v9 + 4896) )
      {
        RaidAdapterPoFxActivateComponent(v9, 0, 1u);
      }
      if ( *(_BYTE *)(v9 + 4306) )
      {
        v21 = RaidAdapterRaiseIrqlAndExecuteXrb(v9, (_QWORD *)v15);
      }
      else
      {
        v21 = RaidAdapterExecuteXrb(v9, (_QWORD *)v15);
      }
      v23 = v21;
      if ( v21 < 0 )
      {
        v23 = 0;
      }
      else
      {
        KeWaitForSingleObject((PVOID)(v15 + 664), Executive, 0, 0, 0LL);
      }
      if ( (*(_BYTE *)(v15 + 17) & 1) != 0 )
      {
        RaidAdapterPoFxIdleComponentFromMiniport(v9, *(_DWORD *)(v15 + 748));
        *(_BYTE *)(v15 + 17) &= ~1u;
      }
      if ( v5 )
      {
        RaidUnitPoFxIdleComponent(v5, 0, 0, &v32);
        if ( (*(_BYTE *)(v15 + 17) & 2) != 0 )
        {
          RaidUnitPoFxIdleComponentFromMiniport(v5, *(_DWORD *)(v15 + 748));
          *(_BYTE *)(v15 + 17) &= ~2u;
        }
      }
      else if ( *(_QWORD *)(v9 + 4896) )
      {
        RaidAdapterPoFxIdleComponent(v9, 0, 0);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v27) = a2;
        LODWORD(Timeout) = 0;
        WPP_SF_qDD(WPP_GLOBAL_Control->Logger, 0x3Eu, v22, v9, Timeout, v27);
      }
      v24 = Srb + 48;
      goto LABEL_67;
    }
    v14 = v13++;
    if ( v14 >= 3 )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    ContiguousIoResources = (_QWORD *)v28;
  }
  v24 = Srb + 48;
  v23 = -1073741801;
  v15 = 0LL;
  v6 = 0LL;
  if ( !ContiguousIoResources )
  {
    goto LABEL_68;
  }
LABEL_67:
  RaidXrbDeallocateResources(v15, 0);
  StorFreeContiguousIoResources(v9, v28);
LABEL_68:
  if ( Srb )
  {
    if ( *(_BYTE *)(v9 + 442) == 1 )
    {
      if ( !v6 )
      {
        v6 = Srb;
      }
      *((_QWORD *)v6 + 10) = 0LL;
      *((_QWORD *)v6 + 13) = 0LL;
    }
    else
    {
      *v24 = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    ExFreePoolWithTag(Srb, 'rSaR');
  }
  return v23;
}
