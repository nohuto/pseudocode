/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C008B5B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004D378 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C007B4DC (IppModifyMulticastGroupUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A3934 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  volatile signed __int64 *result; // rax
  UCHAR v3; // al
  _QWORD *MulticastAddressOnInterfaceUnderLock; // rbx
  IN6_ADDR v5; // [rsp+40h] [rbp-28h] BYREF

  result = *(volatile signed __int64 **)(a1 + 48);
  if ( (*((_DWORD *)result + 9) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v5 = in6addr_solicitednodemulticastprefix;
    v5.u.Byte[13] = v3;
    v5.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = (_QWORD *)IppFindMulticastAddressOnInterfaceUnderLock(a1, &v5);
    result = 0LL;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      return IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
  return result;
}
