/*
 * XREFs of IppMulticastDiscoveryTimeout @ 0x1C003E864
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C003D810 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C003DB20 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

__int64 __fastcall IppMulticastDiscoveryTimeout(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = a4;
  result = IppProcessMulticastDiscoveryTimeoutEvents(a1, a2, a3, 0LL);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 4 * v4 + 22800) += result;
    IppTimerProtocolTimersProcessed += result;
  }
  return result;
}
