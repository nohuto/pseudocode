/*
 * XREFs of ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001DDE0
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180004850 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::_StopCtfmonProcess(CServiceModule *a1, int a2, int a3)
{
  __int64 v3; // rdx

  if ( a2 == 5 )
  {
    CServiceModule::_RemovePenProcessesWorker(a1, 1, 12, a3);
  }
  else
  {
    v3 = *((_QWORD *)a1 + a2 + 70);
    if ( v3 )
      *(_DWORD *)(v3 + 12) = 0;
    CServiceModule::ShutdownDisabledPenProcesses(a1);
  }
}
