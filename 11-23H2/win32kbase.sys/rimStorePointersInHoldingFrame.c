/*
 * XREFs of rimStorePointersInHoldingFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAllocPointerInfoNodeList
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmGetButtonContact
 *     rimFindHoldingFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall rimStorePointersInHoldingFrame(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r15
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *HoldingFrame; // rbx
  int v10; // r8d
  PVOID v11; // rax
  char v12; // dl
  __int64 ButtonContact; // rsi
  _OWORD *v15; // rax
  char v16; // dl
  __int64 active; // rax
  __int64 v18; // xmm1_8
  __int64 v19; // rsi
  _OWORD *v20; // r14
  _OWORD *v21; // rdx
  int v22; // [rsp+50h] [rbp-19h]
  __int128 v23; // [rsp+58h] [rbp-11h] BYREF
  __int64 v24; // [rsp+68h] [rbp-1h]
  __int64 v25; // [rsp+70h] [rbp+7h] BYREF
  int v26; // [rsp+78h] [rbp+Fh]
  __int64 v27; // [rsp+80h] [rbp+17h]

  v4 = *(_QWORD *)(a2 + 472);
  HoldingFrame = rimFindHoldingFrame(a1, a2);
  if ( !v10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 639);
  }
  if ( !HoldingFrame )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)HoldingFrame + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 646);
  }
  if ( *((_DWORD *)HoldingFrame + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 647);
  }
  if ( *((_DWORD *)HoldingFrame + 10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 648);
  }
  if ( HoldingFrame[9] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 649);
  }
  v11 = rimAllocPointerInfoNodeList(v8, v7, a3);
  HoldingFrame[9] = v11;
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
    }
    return 0LL;
  }
  *((_DWORD *)HoldingFrame + 10) = a3;
  if ( *((_DWORD *)HoldingFrame + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 660);
  }
  if ( a4 )
  {
    ButtonContact = RIMCmGetButtonContact(v4);
    if ( (*(_DWORD *)(ButtonContact + 32) & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 666);
    }
    if ( (*(_DWORD *)(ButtonContact + 32) & 4) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 667);
    }
    if ( (*(_DWORD *)(ButtonContact + 2444) & 0x2000) != 0 )
    {
      if ( HoldingFrame[10] )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 670);
      }
      HoldingFrame[10] = HoldingFrame[9];
    }
    v15 = (_OWORD *)HoldingFrame[9];
    *v15 = *(_OWORD *)(ButtonContact + 2416);
    v15[1] = *(_OWORD *)(ButtonContact + 2432);
    v15[2] = *(_OWORD *)(ButtonContact + 2448);
    v15[3] = *(_OWORD *)(ButtonContact + 2464);
    v15[4] = *(_OWORD *)(ButtonContact + 2480);
    v15[5] = *(_OWORD *)(ButtonContact + 2496);
    v15[6] = *(_OWORD *)(ButtonContact + 2512);
    v15 += 8;
    *(v15 - 1) = *(_OWORD *)(ButtonContact + 2528);
    *v15 = *(_OWORD *)(ButtonContact + 2544);
    v15[1] = *(_OWORD *)(ButtonContact + 2560);
    v15[2] = *(_OWORD *)(ButtonContact + 2576);
    v15[3] = *(_OWORD *)(ButtonContact + 2592);
    *((_DWORD *)HoldingFrame + 11) = 1;
  }
  else
  {
    active = RIMCmActiveContactsBeginNoButton((__int64)&v25, v4);
    v18 = *(_QWORD *)(active + 16);
    v23 = *(_OWORD *)active;
    v24 = v18;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v25, v4);
      v19 = v24;
      if ( (_QWORD)v23 == v25 && DWORD2(v23) == v26 && v24 == v27 )
      {
        break;
      }
      v20 = (_OWORD *)(v24 + 2400);
      if ( (*(_DWORD *)(v24 + 16) & 2) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 685);
      }
      if ( (*(_DWORD *)(v19 + 16) & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 686);
      }
      if ( (*(_DWORD *)(v19 + 2348) & 1) != 0 )
      {
        if ( (*(_DWORD *)(v19 + 2428) & 0x2000) != 0 )
        {
          if ( HoldingFrame[10] )
          {
            v22 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 699);
          }
          HoldingFrame[10] = HoldingFrame[9] + 192LL * *((unsigned int *)HoldingFrame + 11);
        }
        v21 = (_OWORD *)(HoldingFrame[9] + 192LL * *((unsigned int *)HoldingFrame + 11));
        *v21 = *v20;
        v21[1] = *(_OWORD *)(v19 + 2416);
        v21[2] = *(_OWORD *)(v19 + 2432);
        v21[3] = *(_OWORD *)(v19 + 2448);
        v21[4] = *(_OWORD *)(v19 + 2464);
        v21[5] = *(_OWORD *)(v19 + 2480);
        v21[6] = *(_OWORD *)(v19 + 2496);
        v21 += 8;
        *(v21 - 1) = *(_OWORD *)(v19 + 2512);
        *v21 = *(_OWORD *)(v19 + 2528);
        v21[1] = *(_OWORD *)(v19 + 2544);
        v21[2] = *(_OWORD *)(v19 + 2560);
        v21[3] = *(_OWORD *)(v19 + 2576);
        ++*((_DWORD *)HoldingFrame + 11);
      }
      RIMCmActiveContactsNext(v4, (__int64)&v23);
    }
  }
  if ( *((_DWORD *)HoldingFrame + 11) != *((_DWORD *)HoldingFrame + 10) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v16,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids,
        *((_DWORD *)HoldingFrame + 11),
        *((_DWORD *)HoldingFrame + 10),
        v22);
    }
    return 0LL;
  }
  return 1LL;
}
