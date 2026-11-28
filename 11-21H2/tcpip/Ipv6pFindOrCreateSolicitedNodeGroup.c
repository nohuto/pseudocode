/*
 * XREFs of Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00AA2F0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C008D618 (IppModifyMulticastGroupUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindOrCreateSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  UCHAR v4; // al
  volatile signed __int32 *v6; // [rsp+40h] [rbp-28h] BYREF
  IN6_ADDR v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  v6 = 0LL;
  if ( (*(_DWORD *)(v2 + 36) & 0x10) != 0 )
  {
    v4 = *(_BYTE *)(a2 + 13);
    v7 = in6addr_solicitednodemulticastprefix;
    v7.u.Byte[13] = v4;
    v7.u.Word[7] = *(_WORD *)(a2 + 14);
    v3 = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&v7, a1, 0LL, &v6);
    if ( v3 >= 0 )
      return (unsigned int)IppModifyMulticastGroupUnderLock((__int64)v6, 0, 0, 0, 1, 0, 0LL, 0LL);
  }
  return (unsigned int)v3;
}
