/*
 * XREFs of IppCancelMulticastTimer @ 0x1C00891C8
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C007AB3C (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C00890D0 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0199854 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004CBE8 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C00AA49C (TtStopTimer.c)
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
