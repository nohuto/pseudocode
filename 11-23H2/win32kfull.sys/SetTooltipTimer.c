/*
 * XREFs of ?SetTooltipTimer@@YAXPEAUtagTOOLTIPWND@@II@Z
 * Callers:
 *     ?xxxCreateTooltip@@YAHPEAUtagTOOLTIPWND@@PEAG@Z
 *     ?xxxTooltipHandleTimer@@YAHPEAUtagTOOLTIPWND@@I@Z
 *     xxxTooltipWndProc
 * Callees:
 *     ?KillTooltipTimer@@YAXPEAUtagTOOLTIPWND@@@Z
 *     _SetSystemTimer
 */

void __fastcall SetTooltipTimer(struct tagTOOLTIPWND *a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v6; // rcx

  KillTooltipTimer(a1);
  v6 = *(_QWORD *)a1;
  *((_DWORD *)a1 + 9) = a2;
  SetSystemTimer(v6, a2, a3, 0LL, 1);
}
