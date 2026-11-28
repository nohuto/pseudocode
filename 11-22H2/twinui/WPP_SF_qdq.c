/*
 * XREFs of WPP_SF_qdq @ 0x1803778D0
 * Callers:
 *     ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x180375DC0 (-Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qdq(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_ab7181d4fbd83b89b987dc9e04421267_Traceguids, 10LL, (__int64 *)va);
}
