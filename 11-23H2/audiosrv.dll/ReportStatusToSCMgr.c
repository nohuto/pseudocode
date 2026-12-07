/*
 * XREFs of ReportStatusToSCMgr
 * Callers:
 *     ?AudioSrvStartupThread@@YAKPEAX@Z
 *     ?OnServiceShutdown@@YAXPEAXE@Z
 *     ?ServiceCtrl@@YAKKKPEAX0@Z
 *     ?ServiceMain@@YAXKQEAPEAG@Z
 *     ?ShutdownKeepaliveThread@@YAKPEAX@Z
 *     ServiceStart
 * Callees:
 *     <none>
 */

BOOL __fastcall ReportStatusToSCMgr(int a1, int a2, int a3)
{
  int v3; // eax

  v3 = 0;
  dword_1801CFC04 = a1;
  dword_1801CFC0C = a2;
  dword_1801CFC18 = a3;
  if ( a1 == 4 )
  {
    v3 = 193;
  }
  dword_1801CFC08 = v3;
  if ( a1 == 4 || a1 == 1 )
  {
    dword_1801CFC14 = 0;
  }
  else
  {
    dword_1801CFC14 = dword_1801CEC50++;
  }
  return SetServiceStatus(sshStatusHandle, (LPSERVICE_STATUS)&ssStatus);
}
