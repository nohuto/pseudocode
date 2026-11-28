/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0093720
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C008D618 (IppModifyMulticastGroupUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  UCHAR v3; // al
  _QWORD *MulticastAddressOnInterfaceUnderLock; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  IN6_ADDR v7; // [rsp+40h] [rbp-28h] BYREF

  result = *(_QWORD *)(a1 + 48);
  if ( (*(_DWORD *)(result + 36) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v7 = in6addr_solicitednodemulticastprefix;
    v7.u.Byte[13] = v3;
    v7.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = (_QWORD *)IppFindMulticastAddressOnInterfaceUnderLock(a1, &v7);
    result = 0LL;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock, v5);
      return IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock, v6);
    }
  }
  return result;
}
