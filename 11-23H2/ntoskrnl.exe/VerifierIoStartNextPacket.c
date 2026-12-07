/*
 * XREFs of VerifierIoStartNextPacket
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierIoStartNextPacket()
{
  return ((__int64 (*)(void))pXdvIoStartNextPacket)();
}
