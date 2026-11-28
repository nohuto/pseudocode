/*
 * XREFs of ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z @ 0x18002B39C
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800225E0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002902C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x180029390 (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 * Callees:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x1800280B4 (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z @ 0x180028538 (-_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z.c)
 */

void __fastcall CServiceModule::_StopOobeProcesses(struct _GUID *this, int a2)
{
  int v4; // edx
  unsigned int v5; // eax
  __int64 v6; // r8
  const char *v7; // r9

  v4 = 0;
  *(_DWORD *)&this[5].Data2 = 0;
  if ( LOBYTE(this[5].Data1) || BYTE1(this[5].Data1) )
    v4 = 1;
  v5 = CServiceModule::_EnableDisablePenProcessTypes(this, v4);
  CServiceModule::_CheckLicense((CServiceModule *)this, v5, v6, v7);
  CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 1, 24, a2);
}
