/*
 * XREFs of InetStopInspectModule @ 0x1C0129DA0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C014802C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0153F7C (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C0240C08 (EQoSStopModules.c)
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
