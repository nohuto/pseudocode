/*
 * XREFs of UdpStopSendModule @ 0x1C0158E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C02221A8);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C02221A0);
  UdpStartedModules &= ~2uLL;
  return result;
}
