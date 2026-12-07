/*
 * XREFs of Win32WatchdogLiveKernelDumpCaptureInfo
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32WatchdogLiveKernelDumpCaptureInfo(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rdx

  v2 = (_DWORD *)SGDGetUserSessionState(a1);
  v3 = 0LL;
  if ( v2[727] )
  {
    v3 = 1LL;
  }
  else if ( v2[728] )
  {
    v3 = 2LL;
  }
  else if ( v2[730] )
  {
    v3 = 4LL;
  }
  else if ( v2[729] )
  {
    v3 = 3LL;
  }
  *(_QWORD *)(a1 + 8) = v3;
  return 0LL;
}
