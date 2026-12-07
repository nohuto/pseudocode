/*
 * XREFs of ?ShutdownKeepaliveThread@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ReportStatusToSCMgr
 */

__int64 __fastcall ShutdownKeepaliveThread(LPVOID lpThreadParameter)
{
  DWORD v1; // eax

  do
  {
    ReportStatusToSCMgr(3, 0, 5000);
    v1 = WaitForSingleObject(hEventShutdownComplete, 0x1388u);
  }
  while ( v1 && v1 != -1 );
  return 0LL;
}
