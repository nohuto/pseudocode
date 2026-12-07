/*
 * XREFs of ?GetModesSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?SerializeModesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORSOURCEMODESET_SERIALIZATION@@I@Z
 * Callees:
 *     ??0?$RESOURCE_LOCK@$$CBVMonitorModes@DxgMonitor@@@@QEAA@PEBVMonitorModes@DxgMonitor@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::GetModesSerializationSizeInBytes(_ERESOURCE *this)
{
  int OwnerTable; // eax
  unsigned int v3; // ebx
  PERESOURCE Resource; // [rsp+30h] [rbp+8h] BYREF

  RESOURCE_LOCK<DxgMonitor::MonitorModes const>::RESOURCE_LOCK<DxgMonitor::MonitorModes const>(&Resource, this);
  OwnerTable = (int)this[1].OwnerTable;
  if ( OwnerTable )
  {
    v3 = 104 * OwnerTable + 8;
  }
  else
  {
    v3 = 112;
  }
  if ( Resource )
  {
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
  }
  return v3;
}
