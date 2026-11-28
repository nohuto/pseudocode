/*
 * XREFs of IppFindAddressOnInterface @ 0x1C017E530
 * Callers:
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     IppFindInterfaceByAddress @ 0x1C017E560 (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01AE910 (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C01AFF00 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B00D0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01B17B0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C01B6100 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B62B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01B79B0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0087480 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, char *a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
