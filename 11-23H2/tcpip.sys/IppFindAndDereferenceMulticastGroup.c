/*
 * XREFs of IppFindAndDereferenceMulticastGroup
 * Callers:
 *     Ipv4pStopAdvertising
 *     Ipv4pUnAddressInterface
 *     Ipv6pLeaveGroupAtMultipleScopes
 *     Ipv6pStopAdvertising
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindAdaptiveTableEntry
 */

char *__fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  char *result; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v5 = 0LL;
  v4 = 0;
  result = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v5, (TABLE_SEARCH_RESULT *)&v4);
  if ( result )
  {
    return (char *)IppDereferenceLocalMulticastAddressUnderLock(result - 72);
  }
  return result;
}
