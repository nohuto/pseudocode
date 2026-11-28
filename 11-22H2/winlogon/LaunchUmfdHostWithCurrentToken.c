/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x1400AB778
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140041D88 (-WinLogonBootShell@@YAKH@Z.c)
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
