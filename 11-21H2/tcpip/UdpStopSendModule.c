/*
 * XREFs of UdpStopSendModule @ 0x1C0146850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C0219AE8);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C0219AE0);
  UdpStartedModules &= ~2uLL;
  return result;
}
