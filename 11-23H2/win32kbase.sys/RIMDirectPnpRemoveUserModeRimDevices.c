/*
 * XREFs of RIMDirectPnpRemoveUserModeRimDevices
 * Callers:
 *     ?HandleTSRequestForUserModeRimDevices@CHidInput@@EEAAXW4InputTSRequest@@@Z
 * Callees:
 *     RIMSyncWalkRimObjList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void RIMDirectPnpRemoveUserModeRimDevices()
{
  char v0; // dl
  char v1; // dl

  v0 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v0 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x67u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  RIMSyncWalkRimObjList(
    0LL,
    0LL,
    (void (__fastcall *)(unsigned __int64 *, __int64))lambda_c7aafdfab81c67e8cf983f9f6cce2cc7_::_lambda_invoker_cdecl_);
  v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x68u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
}
