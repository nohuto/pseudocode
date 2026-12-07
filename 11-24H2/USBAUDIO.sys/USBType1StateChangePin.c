/*
 * XREFs of USBType1StateChangePin
 * Callers:
 *     <none>
 * Callees:
 *     PinWaitForStarvationTimeout
 *     USBHwDataPipeReset
 *     USBHwSelectStreamingAudioInterface
 *     USBType1AsyncEndpointAbortFeedback
 *     USBType1ClearLeftovers
 *     USBType1NeedLockDelay
 *     USBType1SetSampleRate
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

__int64 __fastcall USBType1StateChangePin(PKSPIN Pin, int a2, int a3)
{
  _QWORD *Context; // rbp
  unsigned int v7; // r14d
  __int64 v8; // r13
  __int64 v9; // rsi
  char v10; // r15
  char v11; // dl
  int v12; // ebx
  int v13; // ebx
  KIRQL v14; // al
  char v15; // dl
  __int64 i; // rdx
  __int64 v17; // r9
  char v18; // dl
  char v19; // dl
  KIRQL v20; // bl
  __int64 v22; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER v23; // [rsp+90h] [rbp+8h] BYREF

  Context = Pin->Context;
  v7 = 0;
  v8 = Context[18];
  v9 = Context[19];
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      8u,
      0x14u,
      (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
  }
  if ( !a3 )
  {
    v20 = KeAcquireSpinLockRaiseToDpc(Context + 14);
    *((_BYTE *)Context + 45) = 0;
    USBType1ClearLeftovers(Context);
    Context[10] = 0LL;
    Context[11] = 0LL;
    Context[12] = 0LL;
    *(_BYTE *)(v9 + 113) = 0;
    KeReleaseSpinLock(Context + 14, v20);
    return v7;
  }
  v12 = a3 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        *(_BYTE *)(v9 + 116) = 1;
        *(_BYTE *)(v9 + 114) = 1;
      }
      return v7;
    }
    if ( a2 != 3 )
    {
      return v7;
    }
    KsPinAcquireProcessingMutex(Pin);
    v14 = KeAcquireSpinLockRaiseToDpc(Context + 14);
    *(_BYTE *)(v9 + 116) = 0;
    KeReleaseSpinLock(Context + 14, v14);
    v23.QuadPart = -50000000LL;
    v7 = PinWaitForStarvationTimeout((__int64)Pin, &v23);
    if ( v7 == 258 )
    {
      USBHwDataPipeReset((__int64)Pin);
      PinWaitForStarvationTimeout((__int64)Pin, 0LL);
    }
    if ( *(_BYTE *)(v9 + 112) )
    {
      USBType1AsyncEndpointAbortFeedback((__int64)Pin);
    }
    KsPinReleaseProcessingMutex(Pin);
    *(_BYTE *)(v9 + 115) = USBType1NeedLockDelay((__int64)Context);
    goto LABEL_58;
  }
  if ( a2 )
  {
    if ( a2 != 2 )
    {
      return v7;
    }
    if ( !*((_BYTE *)Context + 46) )
    {
      v7 = USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v8 + 144));
    }
    goto LABEL_58;
  }
  v7 = USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v8 + 136));
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( *(_BYTE *)(v9 + 112) )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v9 + 56); i = (unsigned int)(i + 1) )
      {
        v17 = *(_QWORD *)(v9 + 72);
        if ( *(_BYTE *)(v17 + 24 * i + 2) == *(_BYTE *)(*(_QWORD *)(v8 + 176) + 2LL) )
        {
          *(_QWORD *)(v9 + 912) = *(_QWORD *)(v17 + 24 * i + 8);
          break;
        }
      }
      if ( !*(_QWORD *)(v9 + 912) )
      {
        v7 = -1073741668;
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qd(
            WPP_GLOBAL_Control->Logger,
            v18,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v22,
            8u,
            0x16u,
            (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
        }
LABEL_54:
        USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v8 + 144));
LABEL_58:
        if ( (v7 & 0x80000000) == 0 )
        {
          return v7;
        }
        goto LABEL_59;
      }
      *((_DWORD *)Context + 26) = *(_DWORD *)(v9 + 880);
    }
    v7 = USBType1SetSampleRate((__int64)Pin, *((_DWORD *)Context + 26));
    if ( (v7 & 0x80000000) == 0 )
    {
      return v7;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v19 = 0;
    }
    if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v19,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        8u,
        0x17u,
        (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
    }
    goto LABEL_54;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      8u,
      0x15u,
      (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
  }
LABEL_59:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v10 = 0;
  }
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      8u,
      0x18u,
      (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
  }
  return v7;
}
