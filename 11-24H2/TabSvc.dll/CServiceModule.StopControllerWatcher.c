/*
 * XREFs of ?StopControllerWatcher@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?reset@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAAXPEAVControllerDetector@@@Z
 */

void __fastcall CServiceModule::StopControllerWatcher(CServiceModule *this)
{
  std::unique_ptr<ControllerDetector>::reset((ControllerDetector **)this + 82, 0LL);
  SH<void *,SH_HANDLE>::Reset((void **)this + 22);
}
