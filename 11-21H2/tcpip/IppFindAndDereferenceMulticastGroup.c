/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C0091BB0
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0090490 (Ipv4pUnAddressInterface.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0091B2C (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     Ipv4pStopAdvertising @ 0x1C01A23C0 (Ipv4pStopAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01A8DB0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C006F5D4 (IppFindAdaptiveTableEntry.c)
 */

PRTL_AVL_TABLE __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  PRTL_AVL_TABLE result; // rax
  __int64 v4; // rdx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v6 = 0LL;
  v5 = 0;
  result = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v6, (TABLE_SEARCH_RESULT *)&v5);
  if ( result )
    return (PRTL_AVL_TABLE)IppDereferenceLocalMulticastAddressUnderLock(&result[-1].OrderedPointer, v4);
  return result;
}
