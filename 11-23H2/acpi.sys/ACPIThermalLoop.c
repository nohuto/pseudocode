/*
 * XREFs of ACPIThermalLoop
 * Callers:
 *     ACPIThermalComplete
 *     ACPIThermalLoopEx
 *     ACPIThermalTMPCallback
 *     ACPIThermalUpdateTemperature
 *     ACPIThermalWorker
 * Callees:
 *     ACPIThermalLoopEx
 */

__int64 __fastcall ACPIThermalLoop(char a1)
{
  return ACPIThermalLoopEx(a1);
}
