/*
 * XREFs of IsShellProcess
 * Callers:
 *     ?_GetWindowTrackInfoAsync@@YA_JPEAUtagWND@@@Z
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 *     _anonymous_namespace_::CheckAllowForeground
 *     NtUserGetWindowProcessHandle
 *     NtUserRegisterEdgy
 *     NtUserRegisterShellPTPListener
 *     NtUserSetInteractiveControlFocus
 *     NtUserShellRegisterHotKey
 *     ShellHangDetection::_anonymous_namespace_::ReportHungShellToWer
 * Callees:
 *     <none>
 */

__int64 __fastcall IsShellProcess(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx

  v1 = *(_QWORD *)(a1 + 344);
  v2 = 0;
  if ( v1 )
  {
    return *(_QWORD *)(*(_QWORD *)(v1 + 8) + 176LL) == a1;
  }
  return v2;
}
