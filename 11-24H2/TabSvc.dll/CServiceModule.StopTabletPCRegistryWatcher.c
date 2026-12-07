/*
 * XREFs of ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z
 */

void __fastcall CServiceModule::StopTabletPCRegistryWatcher(CServiceModule *this)
{
  SafeCloseKey((HKEY *)this + 15);
  SH<void *,SH_HANDLE>::Reset((void **)this + 16);
}
