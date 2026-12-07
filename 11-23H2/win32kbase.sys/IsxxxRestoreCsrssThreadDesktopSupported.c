/*
 * XREFs of IsxxxRestoreCsrssThreadDesktopSupported
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     VideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsxxxRestoreCsrssThreadDesktopSupported()
{
  if ( qword_1C028DA30 )
  {
    return qword_1C028DA30();
  }
  else
  {
    return 3221225659LL;
  }
}
