/*
 * XREFs of ?Cleanup@CWaitForService@@QEAAXXZ
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?s_ServiceStarted@CWaitForService@@CAXPEAX@Z
 *     ?WaitFor@CWaitForService@@QEAA_NPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CWaitForService::Cleanup(SC_HANDLE *this)
{
  SC_HANDLE v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    CloseServiceHandle(v2);
    *this = 0LL;
  }
}
