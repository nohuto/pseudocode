/*
 * XREFs of RawStopEndpointModule @ 0x1C0159A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopEndpointModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1C0223C20);
  result = NetioShutdownWorkQueue(&unk_1C0223BF0);
  RawStartedModules &= ~0x40uLL;
  return result;
}
