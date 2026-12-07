/*
 * XREFs of ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

__int64 __fastcall CTouchProcessor::PointerFlagsToMessage(CTouchProcessor *this, int a2)
{
  char v3; // al
  int v4; // [rsp+28h] [rbp-30h]

  if ( (a2 & 0x10000) != 0 )
  {
    return 582LL;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    return 583LL;
  }
  if ( (a2 & 0x20000) != 0 )
  {
    return 581LL;
  }
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_L(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      289,
      2u,
      v4,
      0x121u,
      (LPGUID)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return 0LL;
}
