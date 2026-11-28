/*
 * XREFs of UdpStopSendModule @ 0x1C0159A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C0223168);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C0223160);
  UdpStartedModules &= ~2uLL;
  return result;
}
