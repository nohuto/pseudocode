/*
 * XREFs of USBCaptureChangePowerState
 * Callers:
 *     <none>
 * Callees:
 *     USBCaptureStartTransfers
 *     USBHwDataPipeReset
 *     USBHwSelectStreamingAudioInterface
 *     USBType1SetSampleRate
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBCaptureChangePowerState(__int64 a1, int a2)
{
  __int64 v2; // r14
  int started; // ebx
  __int64 v6; // r15
  char v7; // si
  char v8; // dl
  int v9; // edi
  int v10; // edi
  KIRQL v11; // al
  _QWORD *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h]

  v2 = *(_QWORD *)(a1 + 16);
  started = -1073741584;
  v6 = *(_QWORD *)(v2 + 144);
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v14,
      8u,
      0x1Cu,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
  }
  v9 = a2 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 || (unsigned int)(v10 - 1) <= 1 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      *(_BYTE *)(v2 + 45) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v11);
      started = USBHwDataPipeReset((PKSPIN)a1);
      if ( started >= 0 )
      {
        return (unsigned int)USBHwSelectStreamingAudioInterface((PKSPIN)a1, *(unsigned __int8 **)(v6 + 144));
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 120) == 3 )
  {
    started = USBHwSelectStreamingAudioInterface((PKSPIN)a1, *(unsigned __int8 **)(v6 + 136));
    if ( started >= 0 )
    {
      started = USBType1SetSampleRate((PKSPIN)a1, *(_DWORD *)(v2 + 104));
      if ( started >= 0 )
      {
        v12 = *(_QWORD **)(v2 + 152);
        v12[20] = v12 + 19;
        v12[19] = v12 + 19;
        v12[18] = v12 + 17;
        v12[17] = v12 + 17;
        *(_BYTE *)(v2 + 45) = 1;
        started = USBCaptureStartTransfers((PKSPIN)a1, 0);
        if ( started < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v7 = 0;
          }
          if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qd(
              WPP_GLOBAL_Control->Logger,
              v7,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v14,
              8u,
              0x1Fu,
              (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qd(
            WPP_GLOBAL_Control->Logger,
            v7,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v14,
            8u,
            0x1Eu,
            (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          8u,
          0x1Du,
          (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)started;
}
