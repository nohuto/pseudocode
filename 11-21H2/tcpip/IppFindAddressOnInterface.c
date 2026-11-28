/*
 * XREFs of IppFindAddressOnInterface @ 0x1C0170CA0
 * Callers:
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppFindInterfaceByAddress @ 0x1C0170CD0 (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01A0E8C (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C01A2460 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01A2620 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A50F0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C01A9CF0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01A9E90 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01AC630 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008B108 (IppFindAddressOnInterfaceEx.c)
 */

PVOID *__fastcall IppFindAddressOnInterface(__int64 a1, char *a2)
{
  PVOID *result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *((_DWORD *)result + 6) == 1 && *((int *)result + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)result);
    return 0LL;
  }
  return result;
}
