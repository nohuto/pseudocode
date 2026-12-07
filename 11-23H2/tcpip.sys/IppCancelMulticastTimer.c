/*
 * XREFs of IppCancelMulticastTimer
 * Callers:
 *     IppModifyMulticastGroupUnderLock
 *     IppProcessMulticastDiscoveryReport
 *     IppResetAllMulticastGroups
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     TtStopTimer
 */

volatile signed __int64 *__fastcall IppCancelMulticastTimer(__int64 a1, _QWORD *a2, char *a3)
{
  volatile signed __int64 *result; // rax

  if ( (_QWORD *)*a2 != a2 )
  {
    TtStopTimer(a1, (__int64)a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
