/*
 * XREFs of CempLockTrackerSetForThread
 * Callers:
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CempLockTrackerSetForThread(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  if ( dwTlsIndex != -1 )
  {
    if ( TlsGetValue(dwTlsIndex) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(dwTlsIndex, lpTlsValue);
  }
}
