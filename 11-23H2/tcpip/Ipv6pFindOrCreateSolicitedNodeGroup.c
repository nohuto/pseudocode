/*
 * XREFs of Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00A2D30
 * Callers:
 *     <none>
 * Callees:
 *     IppModifyMulticastGroupUnderLock @ 0x1C007B4DC (IppModifyMulticastGroupUnderLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007BB30 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindOrCreateSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  char v4; // al
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7[4]; // [rsp+48h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  v6 = 0LL;
  if ( (*(_DWORD *)(v2 + 36) & 0x10) != 0 )
  {
    v4 = *(_BYTE *)(a2 + 13);
    *(IN6_ADDR *)v7 = in6addr_solicitednodemulticastprefix;
    BYTE1(v7[3]) = v4;
    HIWORD(v7[3]) = *(_WORD *)(a2 + 14);
    v3 = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)v7, a1, 0LL, &v6);
    if ( v3 >= 0 )
      return (unsigned int)IppModifyMulticastGroupUnderLock(v6, 0, 0, 0, 1, 0, 0LL, 0LL);
  }
  return (unsigned int)v3;
}
