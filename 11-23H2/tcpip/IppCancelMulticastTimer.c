/*
 * XREFs of IppCancelMulticastTimer @ 0x1C0089948
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C007B4DC (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0089850 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019A5B4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004D378 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 */

volatile signed __int64 *__fastcall IppCancelMulticastTimer(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int64 *result; // rax

  if ( (_QWORD *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
