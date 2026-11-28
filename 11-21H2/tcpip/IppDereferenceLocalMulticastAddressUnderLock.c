/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C008E090 (IppJoinGroupAtFl.c)
 *     IppResetAllMulticastGroups @ 0x1C0091738 (IppResetAllMulticastGroups.c)
 *     IppCancelMulticastTimer @ 0x1C0091830 (IppCancelMulticastTimer.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0091BB0 (IppFindAndDereferenceMulticastGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0093720 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C018C4E4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C006F7E0 (CarReleaseCacheAwareReference.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00916F4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0092EAC (IppLeaveGroupAtFl.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 */

__int64 __fastcall IppDereferenceLocalMulticastAddressUnderLock(_QWORD *P, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v5; // r8

  v2 = P[1];
  result = CarReleaseCacheAwareReference(P[4], a2);
  if ( (_BYTE)result )
  {
    if ( (_QWORD *)P[9] != P + 9 )
    {
      IppDeleteAdaptiveTableEntry(v2 + 680);
      IppLeaveGroupAtFl(P);
    }
    if ( (byte_1C0219085 & 1) == 0 )
      return IppCleanupLocalAddress(P);
    v5 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (int *)v5 == &Ipv4Global )
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
        return IppCleanupLocalAddress(P);
    }
    else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
    {
      return IppCleanupLocalAddress(P);
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
      v5,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v5 + 8));
    return IppCleanupLocalAddress(P);
  }
  return result;
}
