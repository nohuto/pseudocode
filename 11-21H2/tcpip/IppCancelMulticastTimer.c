/*
 * XREFs of IppCancelMulticastTimer @ 0x1C0091830
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C008D618 (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0091738 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C018C4E4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 result; // rax

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3, v4);
  }
  return result;
}
