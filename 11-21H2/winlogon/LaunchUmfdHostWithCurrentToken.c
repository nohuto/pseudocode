/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x140095004
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount @ 0x140033738 (LaunchUmfdHostWithVirtualAccount.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400343BC (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     <none>
 */

__int64 LaunchUmfdHostWithCurrentToken()
{
  if ( gUmfdHostThreadProcExecuted )
    return 1LL;
  else
    return LaunchUmfdHostWithCurrentTokenUnconditional();
}
