/*
 * XREFs of IppMulticastDiscoveryTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents
 */

__int64 __fastcall IppMulticastDiscoveryTimeout(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = a4;
  result = IppProcessMulticastDiscoveryTimeoutEvents(a1, a2, a3, 0);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 4 * v4 + 22800) += result;
    IppTimerProtocolTimersProcessed += result;
  }
  return result;
}
