/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x14003A270
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForLsa@@YAJXZ @ 0x14003A2F0 (-WaitForLsa@@YAJXZ.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x14003A360 (LaunchUmfdHostWithVirtualAccount.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID a1)
{
  BOOL v2; // eax
  unsigned int v3; // ebx
  signed __int32 LastError; // eax
  bool v5; // sf

  g_pfnGdiFlush();
  v2 = SetEvent(a1);
  v3 = 0;
  if ( v2 )
  {
    if ( (int)WaitForLsa() >= 0 && (unsigned int)LaunchUmfdHostWithVirtualAccount() )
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
      v5 = 1;
    if ( !v5 )
      goto LABEL_8;
  }
  return v3;
}
