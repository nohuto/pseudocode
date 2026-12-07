/*
 * XREFs of RawStopEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue((__int64)&unk_1C0224C20);
  result = NetioShutdownWorkQueue((__int64)&unk_1C0224BF0);
  RawStartedModules &= ~0x40uLL;
  return result;
}
