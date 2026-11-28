/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C0088800
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0088730 (Ipv4pUnAddressInterface.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C008877C (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     Ipv4pStopAdvertising @ 0x1C01AFE60 (Ipv4pStopAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01B5410 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004CBE8 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007B304 (IppFindAdaptiveTableEntry.c)
 */

volatile signed __int64 *__fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  volatile signed __int64 *result; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v5 = 0LL;
  v4 = 0;
  result = (volatile signed __int64 *)IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v5, (TABLE_SEARCH_RESULT *)&v4);
  if ( result )
    return IppDereferenceLocalMulticastAddressUnderLock((_QWORD *)result - 9);
  return result;
}
