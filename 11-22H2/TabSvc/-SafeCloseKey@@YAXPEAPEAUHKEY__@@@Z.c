/*
 * XREFs of ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x18002E0E0
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180019620 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18001C4B8 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeCloseKey(HKEY *a1)
{
  HKEY v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    RegCloseKey(v2);
    *a1 = 0LL;
  }
}
