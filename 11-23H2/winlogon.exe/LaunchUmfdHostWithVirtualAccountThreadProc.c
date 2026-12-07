/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForLsa@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     LaunchUmfdHostWithVirtualAccount
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID lpThreadParameter)
{
  BOOL v2; // eax
  unsigned int v3; // ebx
  signed __int32 LastError; // eax
  bool v5; // sf

  g_pfnGdiFlush();
  v2 = SetEvent(lpThreadParameter);
  v3 = 0;
  if ( v2 )
  {
    if ( (int)WaitForLsa() >= 0 && LaunchUmfdHostWithVirtualAccount() )
    {
LABEL_8:
      v3 = 1;
      gUmfdHostThreadProcExecuted = 1;
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = 1;
    }
    if ( !v5 )
    {
      goto LABEL_8;
    }
  }
  return v3;
}
