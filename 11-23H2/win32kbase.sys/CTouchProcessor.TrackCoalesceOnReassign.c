/*
 * XREFs of ?TrackCoalesceOnReassign@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 *     ?DelegateCoalesceQFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@K@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 */

int __fastcall CTouchProcessor::TrackCoalesceOnReassign(__int64 a1, __int64 a2, int a3)
{
  char v5; // r8
  char v6; // dl
  _UNKNOWN **v7; // rax
  int v9; // [rsp+28h] [rbp-40h]

  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v6 || v5 )
  {
    LODWORD(v7) = WPP_RECORDER_AND_TRACE_SF_dqd(
                    WPP_GLOBAL_Control->Logger,
                    v6,
                    v5,
                    245,
                    5u,
                    v9,
                    0xF5u,
                    (LPGUID)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
                    *(_DWORD *)a2,
                    *(_QWORD *)(a2 + 8));
  }
  *(_DWORD *)(a2 + 148) = a3;
  return (int)v7;
}
