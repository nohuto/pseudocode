/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppModifyMulticastGroupUnderLock
 */

volatile signed __int64 *__fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  volatile signed __int64 *result; // rax
  UCHAR v3; // al
  char *MulticastAddressOnInterfaceUnderLock; // rbx
  IN6_ADDR v5; // [rsp+40h] [rbp-28h] BYREF

  result = *(volatile signed __int64 **)(a1 + 48);
  if ( (*((_DWORD *)result + 9) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v5 = in6addr_solicitednodemulticastprefix;
    v5.u.Byte[13] = v3;
    v5.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (char *)&v5);
    result = 0LL;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0LL, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      return IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
  return result;
}
