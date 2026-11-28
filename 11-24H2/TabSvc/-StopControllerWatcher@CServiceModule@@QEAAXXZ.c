/*
 * XREFs of ?StopControllerWatcher@CServiceModule@@QEAAXXZ @ 0x180026DF4
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012710 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VControllerDetector@@U?$default_delete@VControllerDetector@@@std@@@std@@QEAAXPEAVControllerDetector@@@Z @ 0x18002EC4C (-reset@-$unique_ptr@VControllerDetector@@U-$default_delete@VControllerDetector@@@std@@@std@@QEAA.c)
 */

void __fastcall CServiceModule::StopControllerWatcher(void **this)
{
  std::unique_ptr<ControllerDetector>::reset(this + 82, 0LL);
  SH<void *,SH_HANDLE>::Reset(this + 22);
}
