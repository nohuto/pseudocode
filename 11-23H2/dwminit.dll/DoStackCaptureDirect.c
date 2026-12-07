/*
 * XREFs of ?DoStackCaptureDirect@@YAXJI@Z
 * Callers:
 *     ?CleanupOldDwmProcess@@YAJXZ
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     ?LogonDwmAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 *     ?WaitForLsa@@YAJXZ
 *     DwmpCreateSessionProcess
 *     DwmpNotifyUserLogoff
 *     DwmpNotifyUserLogon
 *     DwmpSignalSessionShutdown
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 */

void __fastcall DoStackCaptureDirect(int a1, int a2)
{
  PVOID retaddr; // [rsp+0h] [rbp+0h]

  DoStackCapture(a1, a2, retaddr);
}
