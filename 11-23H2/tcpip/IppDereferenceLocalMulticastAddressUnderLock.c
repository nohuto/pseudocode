/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004D378
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007BB30 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0088F80 (IppFindAndDereferenceMulticastGroup.c)
 *     IppResetAllMulticastGroups @ 0x1C0089850 (IppResetAllMulticastGroups.c)
 *     IppCancelMulticastTimer @ 0x1C0089948 (IppCancelMulticastTimer.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C008B5B0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppJoinGroupAtFl @ 0x1C009EFEC (IppJoinGroupAtFl.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00AA3DC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019A1CC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019A5B4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppLeaveGroupAtFl @ 0x1C008AE98 (IppLeaveGroupAtFl.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091B90 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0094110 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 */

volatile signed __int64 *__fastcall IppDereferenceLocalMulticastAddressUnderLock(_QWORD *P)
{
  __int64 v1; // r8
  __int64 v3; // rbx
  volatile signed __int64 *result; // rax
  signed __int64 v5; // rcx
  __int64 v6; // r8

  v1 = P[4];
  v3 = P[1];
  result = (volatile signed __int64 *)(*(_QWORD *)v1
                                     + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20))));
  if ( (_InterlockedExchangeAdd64(result, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0 )
  {
    v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = (volatile signed __int64 *)(v5 - 2);
    if ( v5 == 2 )
    {
      if ( (_QWORD *)P[9] != P + 9 )
      {
        IppDeleteAdaptiveTableEntry(v3 + 680);
        IppLeaveGroupAtFl(P);
      }
      if ( (byte_1C0222705 & 1) == 0 )
        return (volatile signed __int64 *)IppCleanupLocalAddress(P);
      v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
      if ( (int *)v6 == &Ipv4Global )
      {
        if ( !dword_1C021B774 || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 412) & 2) == 0 )
          return (volatile signed __int64 *)IppCleanupLocalAddress(P);
      }
      else if ( !dword_1C021B774 || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 412) & 2) == 0 )
      {
        return (volatile signed __int64 *)IppCleanupLocalAddress(P);
      }
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_ADDRESS_DELETED_V1,
        v6,
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v6 + 8));
      return (volatile signed __int64 *)IppCleanupLocalAddress(P);
    }
  }
  return result;
}
