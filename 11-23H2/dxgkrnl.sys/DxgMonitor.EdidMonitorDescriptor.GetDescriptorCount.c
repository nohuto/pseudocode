/*
 * XREFs of ?GetDescriptorCount@EdidMonitorDescriptor@DxgMonitor@@UEBAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetDescriptorCount(DxgMonitor::EdidMonitorDescriptor *this)
{
  return *((unsigned int *)this + 2);
}
