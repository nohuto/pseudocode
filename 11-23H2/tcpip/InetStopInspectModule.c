/*
 * XREFs of InetStopInspectModule @ 0x1C013E3D0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C015AFB0 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C024BD48 (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  __int64 result; // rax

  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  result = WfpAleUninitialize();
  InetStartedModules &= ~1uLL;
  return result;
}
