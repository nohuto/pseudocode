/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x1400AC928
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140041F18 (-WinLogonBootShell@@YAKH@Z.c)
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
