/*
 * XREFs of ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?TrackCoalesceOnArrival@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessQFrameNode(
        struct _KTHREAD **this,
        struct CPointerQFrame *a2,
        const struct CPointerInputFrame *a3,
        struct CPointerInfoNode *a4)
{
  char v8; // bl
  char v9; // dl
  char v10; // r8
  BOOL v11; // eax
  int v12; // edx
  __int16 v13; // r8
  int v14; // ebp
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // edx
  __int64 v19; // rcx
  char v20; // dl
  int v21; // [rsp+78h] [rbp+10h] BYREF

  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x45u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v11 = CPointerInfoNode::IsForManipulationThread(a4);
  if ( !v11 || (v14 = 1, (*((_DWORD *)a4 + 1) & 0x200) != 0) )
  {
    v14 = 0;
  }
  if ( (v12 || v11 && (v13 & 0x400) != 0) && !v14 )
  {
    CTouchProcessor::ProcessEnterLeave(this, a3, a4);
  }
  v15 = *((_DWORD *)a2 + 35);
  v16 = v15;
  if ( (v15 & 1) != 0 && v14 )
  {
    v16 = v15 & 0xFFFFFFFE;
    *((_DWORD *)a2 + 36) = 22;
    *((_DWORD *)a2 + 35) = v16;
  }
  if ( (v16 & 1) != 0 )
  {
    if ( (*(_DWORD *)a4 & 1) == 0 )
    {
      CTouchProcessor::TrackCoalesceOnArrival(v16, (__int64)a2, 2);
      *((_DWORD *)a2 + 35) &= ~1u;
      v16 = *((unsigned int *)a2 + 35);
    }
    if ( (v16 & 1) != 0 )
    {
      v17 = *(_DWORD *)a4;
      if ( (*(_DWORD *)a4 & 8) != 0 || (v17 & 0x10) != 0 || (v17 & 0x40) != 0 || (v17 & 0x20) != 0 )
      {
        CTouchProcessor::TrackCoalesceOnArrival(v16, (__int64)a2, 16);
        *((_DWORD *)a2 + 35) &= ~1u;
        v16 = *((unsigned int *)a2 + 35);
      }
    }
  }
  v18 = v16;
  if ( (v16 & 8) == 0 && (*(_DWORD *)a4 & 0x100000) != 0 && !v14 )
  {
    CTouchProcessor::TrackCoalesceOnArrival(v16, (__int64)a2, 9);
    *((_DWORD *)a2 + 35) |= 8u;
    v18 = *((_DWORD *)a2 + 35);
  }
  if ( (v18 & 1) == 0 || (v18 & 8) != 0 )
  {
    v18 &= ~2u;
    *((_DWORD *)a2 + 35) = v18;
  }
  if ( (v18 & 2) != 0 )
  {
    v21 = 1;
    *((_DWORD *)a2 + 35) ^= (*((_DWORD *)a2 + 35) ^ (2
                                                   * CTouchProcessor::CanCoalesceNodeWithPrevious(
                                                       this,
                                                       a3,
                                                       a4,
                                                       0LL,
                                                       a2,
                                                       (enum CPointerCoalesce *)&v21))) & 2;
    if ( (*((_DWORD *)a2 + 35) & 2) == 0 )
    {
      CTouchProcessor::TrackCoalesceOnArrival(v19, (__int64)a2, v21);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v20 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v20,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x46u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
}
