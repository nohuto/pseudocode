/*
 * XREFs of NtUserGetPointerFrameTimes
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerFrameTimes(__int64 a1, unsigned int a2, volatile void *a3)
{
  __int64 v4; // r14
  int v5; // edi
  struct tagTHREADINFO *v6; // r15
  int PointerFrameTimesInternal; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx

  v4 = a2;
  v5 = a1;
  v6 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  PointerFrameTimesInternal = 0;
  if ( !v5 || HIWORD(v5) || (unsigned int)(v4 - 1) > 0x63 || !a3 || v5 == 1 )
  {
    UserSetLastError(87);
  }
  else
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a3, 144 * v4, CurrentProcessWow64Process != 0 ? 1 : 4);
    v10 = SGDGetUserSessionState(v9);
    PointerFrameTimesInternal = CTouchProcessor::GetPointerFrameTimesInternal(
                                  *(CTouchProcessor **)(v10 + 3424),
                                  v6,
                                  v5,
                                  v4,
                                  (struct TELEMETRY_POINTER_FRAME_TIMES *)a3);
  }
  UserSessionSwitchLeaveCrit(v11);
  return PointerFrameTimesInternal;
}
