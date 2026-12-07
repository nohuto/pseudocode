/*
 * XREFs of xxxRemoteShadowSetup
 * Callers:
 *     NtUserRemoteShadowSetup
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 __fastcall xxxRemoteShadowSetup(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v2 = WPP_GLOBAL_Control;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)a2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      21LL,
      4u,
      3u,
      0x15u,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v2, a2) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  if ( gnShadowers || gbConnected )
  {
    xxxRemoteStopScreenUpdates(gpepCSRSS, v3, v4);
  }
  ++gnShadowers;
  return 0LL;
}
