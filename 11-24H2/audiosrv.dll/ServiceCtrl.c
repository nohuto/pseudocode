/*
 * XREFs of ?ServiceCtrl@@YAKKKPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ReportStatusToSCMgr
 *     ServicePowerEvent
 *     ServiceSessionChange
 */

__int64 __fastcall ServiceCtrl(
        DWORD dwControl,
        DWORD dwEventType,
        struct tagWTSSESSION_NOTIFICATION *lpEventData,
        LPVOID lpContext)
{
  DWORD v4; // ecx
  DWORD v5; // ecx
  DWORD v7; // ecx
  int v8; // ecx

  v4 = dwControl - 1;
  if ( !v4 )
  {
    goto LABEL_10;
  }
  v5 = v4 - 3;
  if ( !v5 )
  {
    return 0LL;
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
LABEL_10:
    dwServiceError = 0;
    ReportStatusToSCMgr(3, 0, 5000);
    SetEvent(hEventShutdown);
    return 0LL;
  }
  v8 = v7 - 8;
  if ( !v8 )
  {
    return ServicePowerEvent(dwEventType);
  }
  if ( v8 == 1 )
  {
    return ServiceSessionChange(dwEventType, lpEventData);
  }
  return 120LL;
}
