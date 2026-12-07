/*
 * XREFs of ?_GetEdidBaseBlockPtr@EdidMonitorDescriptor@DxgMonitor@@AEBAPEBEXZ
 * Callers:
 *     ?_GetContiguousEDID@EdidMonitorDescriptor@DxgMonitor@@AEBAXIPEAIPEAE@Z
 *     ?AppendFriendlyName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?GetAnalogVideoInputParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorAnalogVideoInputParams@@@Z
 *     ?GetBasicDisplayParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorBasicDisplayParams@@@Z
 *     ?GetDigitalVideoInputParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorDigitalVideoInputParams@@@Z
 *     ?GetNumericManufacturerIds@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAG0@Z
 *     ?GetParseResult@EdidMonitorDescriptor@DxgMonitor@@UEBA?AW4MonitorDescriptorParseResult@2@XZ
 * Callees:
 *     <none>
 */

const unsigned __int8 *__fastcall DxgMonitor::EdidMonitorDescriptor::_GetEdidBaseBlockPtr(
        DxgMonitor::EdidMonitorDescriptor *this)
{
  __int64 v1; // rax

  v1 = **((_QWORD **)this + 3);
  if ( *(_QWORD *)(v1 + 16) < 0x80uLL )
  {
    return 0LL;
  }
  else
  {
    return (const unsigned __int8 *)(v1 + 24);
  }
}
