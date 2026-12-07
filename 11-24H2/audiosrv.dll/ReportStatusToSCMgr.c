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
  dword_1801D43D4 = a1;
  dword_1801D43DC = a2;
  dword_1801D43E8 = a3;
  if ( a1 == 4 )
  {
    v3 = 193;
  }
  dword_1801D43D8 = v3;
  if ( a1 == 4 || a1 == 1 )
  {
    dword_1801D43E4 = 0;
  }
  else
  {
    dword_1801D43E4 = dword_1801D31FC++;
  }
  return SetServiceStatus(sshStatusHandle, (LPSERVICE_STATUS)&ssStatus);
}
