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
  char *Context; // rsi
  unsigned int v7; // r14d
  __int64 v8; // r13
  __int64 v9; // rbp
  char v10; // r15
  char v11; // dl
  int v12; // ebx
  int v13; // ebx
  KIRQL v14; // al
  char v16; // dl
  __int64 i; // rdx
  __int64 v18; // r9
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // dl
  char v21; // r8
  USHORT v22; // ax
  int *v23; // rsi
  KIRQL v24; // bl
  __int64 v25; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER v26; // [rsp+90h] [rbp+8h] BYREF

  Context = (char *)Pin->Context;
  v7 = 0;
  v8 = *((_QWORD *)Context + 18);
  v9 = *((_QWORD *)Context + 19);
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
      v25,
      8u,
      0x14u,
      (GUID *)&WPP_759516571a483378dff0e4f05a7828f9_Traceguids);
  }
  if ( !a3 )
  {
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
    Context[45] = 0;
    USBType1ClearLeftovers(Context);
    *((_QWORD *)Context + 10) = 0LL;
    *((_QWORD *)Context + 11) = 0LL;
    *((_QWORD *)Context + 12) = 0LL;
    *(_BYTE *)(v9 + 97) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v24);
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
        *(_BYTE *)(v9 + 100) = 1;
        *(_BYTE *)(v9 + 98) = 1;
      }
      return v7;
    }
    if ( a2 != 3 )
    {
      return v7;
    }
    KsPinAcquireProcessingMutex(Pin);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
    *(_BYTE *)(v9 + 100) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v14);
    v26.QuadPart = -50000000LL;
    v7 = PinWaitForStarvationTimeout((__int64)Pin, &v26);
    if ( v7 == 258 )
    {
      USBHwDataPipeReset((__int64)Pin);
      PinWaitForStarvationTimeout((__int64)Pin, 0LL);
    }
    if ( *(_BYTE *)(v9 + 96) )
    {
      USBType1AsyncEndpointAbortFeedback((__int64)Pin);
    }
    KsPinReleaseProcessingMutex(Pin);
    *(_BYTE *)(v9 + 99) = USBType1NeedLockDelay((__int64)Context);
    goto LABEL_18;
  }
  if ( a2 )
  {
    if ( a2 != 2 )
    {
      return v7;
    }
    if ( !Context[46] )
    {
      v7 = USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v8 + 144));
    }
LABEL_18:
    if ( (v7 & 0x80000000) == 0 )
    {
      return v7;
    }
    goto LABEL_34;
  }
  v7 = USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v8 + 136));
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( *(_BYTE *)(v9 + 96) )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v9 + 56); i = (unsigned int)(i + 1) )
      {
        v18 = *(_QWORD *)(v9 + 72);
        if ( *(_BYTE *)(v18 + 24 * i + 2) == *(_BYTE *)(*(_QWORD *)(v8 + 176) + 2LL) )
        {
          *(_QWORD *)(v9 + 896) = *(_QWORD *)(v18 + 24 * i + 8);
          break;
        }
      }
      if ( !*(_QWORD *)(v9 + 896) )
      {
        v7 = -1073741668;
        v19 = WPP_GLOBAL_Control;
        v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v20 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_68;
        }
        v22 = 22;
LABEL_58:
        WPP_RECORDER_AND_TRACE_SF_qd(
          v19->Logger,
          v20,
          v21,
          v19->AutoLogContext,
          v25,
          8u,
          v22,
          (GUID *)&WPP_759516571a483378dff0e4f05a7828f9_Traceguids);
LABEL_68:
        USBHwSelectStreamingAudioInterface((__int64)Pin, *(unsigned __int8 **)(v8 + 144));
        goto LABEL_18;
      }
      v23 = (int *)(Context + 104);
      *v23 = *(_DWORD *)(v9 + 864);
    }
    else
    {
      v23 = (int *)(Context + 104);
    }
    v7 = USBType1SetSampleRate((__int64)Pin, *v23);
    if ( (v7 & 0x80000000) == 0 )
    {
      return v7;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v20 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_68;
    }
    v22 = 23;
    goto LABEL_58;
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v16,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      8u,
      0x15u,
      (GUID *)&WPP_759516571a483378dff0e4f05a7828f9_Traceguids);
  }
LABEL_34:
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
      v25,
      8u,
      0x18u,
      (GUID *)&WPP_759516571a483378dff0e4f05a7828f9_Traceguids);
  }
  return v7;
}
