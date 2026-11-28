/*
 * XREFs of ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x180016720
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012710 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x180010F00 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 */

void __fastcall CServiceModule::StopTabletPCRegistryWatcher(CServiceModule *this)
{
  SafeCloseKey((HKEY *)this + 15);
  SH<void *,SH_HANDLE>::Reset((void **)this + 16);
}
