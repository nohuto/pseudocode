/*
 * XREFs of EditionDeactivateMitInput
 * Callers:
 *     <none>
 * Callees:
 *     MasterInputThreadPrepareForRitTakeover
 *     WaitForRitToCompleteLastCommand
 *     WakeRIT
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
__int64 EditionDeactivateMitInput()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  EtwTraceDitShutdown();
  result = gbMIT;
  if ( gbMIT )
  {
    v3 = WPP_GLOBAL_Control;
    LOBYTE(v0) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
              && WPP_GLOBAL_Control->Level >= 4u;
    LOBYTE(v1) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v0 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v0,
        v1,
        10LL,
        4u,
        0x14u,
        0xAu,
        (LPGUID)&WPP_a511392ea9ad3d53792706f0d7ee0b18_Traceguids);
    }
    gbInMitRitHandOff = 1;
    v4 = SGDGetUserSessionState(v3, v0, v1);
    MasterInputThreadPrepareForRitTakeover(
      (unsigned int)_InterlockedExchange((volatile __int32 *)(v4 + 15984), 0),
      v5,
      v6);
  }
  return result;
}
