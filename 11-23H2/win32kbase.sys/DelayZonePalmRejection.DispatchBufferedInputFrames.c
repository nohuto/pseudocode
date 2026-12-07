/*
 * XREFs of ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 * Callers:
 *     ?FlushDelayZonePalmRejectInputTimerProc@DelayZonePalmRejection@@QEAAXXZ
 *     ?PalmRejectTimerProc@DelayZonePalmRejection@@QEAAXXZ
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?DispatchFramePostDelayZoneProcessingAndGetNext@CTouchProcessor@@QEAAPEAXPEAX@Z
 *     HMAssignmentUnlockWorker
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

void __fastcall DelayZonePalmRejection::DispatchBufferedInputFrames(DelayZonePalmRejection *this)
{
  __int64 v2; // rcx
  _LIST_ENTRY **Next; // rdi
  struct CPointerInputFrame *i; // rsi
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax

  v2 = 1LL;
  if ( *((_DWORD *)this + 1) == 1 && !*((_BYTE *)this + 8) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      LOBYTE(v2) = 0;
    }
    if ( (_BYTE)v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v2,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0xCu,
        (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 11));
    }
    Next = (_LIST_ENTRY **)*((_QWORD *)this + 7);
    for ( i = (struct CPointerInputFrame *)*((_QWORD *)this + 8);
          Next;
          Next = CTouchProcessor::DispatchFramePostDelayZoneProcessingAndGetNext(
                   *(CTouchProcessor **)(v5 + 3424),
                   (struct CPointerInputFrame *)Next) )
    {
      if ( Next == (_LIST_ENTRY **)i )
      {
        break;
      }
      v5 = SGDGetUserSessionState(v2);
    }
    if ( i )
    {
      v6 = SGDGetUserSessionState(v2);
      CTouchProcessor::DispatchFramePostDelayZoneProcessingAndGetNext(*(CTouchProcessor **)(v6 + 3424), i);
    }
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    if ( *((_DWORD *)this + 10) || *((_DWORD *)this + 11) )
    {
      v7 = 2;
    }
    else
    {
      *((_QWORD *)this + 4) = 0LL;
      *((_QWORD *)this + 2) = 0LL;
      v7 = 0;
    }
    *((_DWORD *)this + 1) = v7;
    if ( *((_QWORD *)this + 3) )
    {
      HMAssignmentUnlockWorker((__int64 *)this + 3);
    }
  }
}
