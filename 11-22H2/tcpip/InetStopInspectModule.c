/*
 * XREFs of InetStopInspectModule @ 0x1C013D8B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C015A3F0 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0162FBC (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C024AD48 (EQoSStopModules.c)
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
