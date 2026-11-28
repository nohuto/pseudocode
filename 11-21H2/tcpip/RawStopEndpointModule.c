/*
 * XREFs of RawStopEndpointModule @ 0x1C0147500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1C021A3D8);
  result = NetioShutdownWorkQueue(&unk_1C021AAF0);
  RawStartedModules &= ~0x40uLL;
  return result;
}
