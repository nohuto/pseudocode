/*
 * XREFs of IppLogSrcAddrLookupEvent @ 0x1C0177448
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFindSourceAtDpcHelper @ 0x1C003D5CC (IppFindSourceAtDpcHelper.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer @ 0x1C0178C84 (McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogSrcAddrLookupEvent(
        __int64 a1,
        IN6_ADDR *a2,
        IN6_ADDR *a3,
        IN6_ADDR *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int16 v11; // r12
  int v12; // r15d
  IN6_ADDR *v13; // r8
  IN6_ADDR *v14; // r8
  __int64 result; // rax
  UCHAR v16; // al
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  _QWORD v20[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v21[128]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[128]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v23[128]; // [rsp+168h] [rbp+60h] BYREF

  memset(v22, 0, sizeof(v22));
  memset(v21, 0, sizeof(v21));
  memset(v23, 0, sizeof(v23));
  v11 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v11 = 23;
  LOBYTE(v12) = 0;
  *(_OWORD *)&v20[1] = 0LL;
  INETADDR_SETSOCKADDR(v11, (__int64)v23, a2, scopeid_unspecified.Value, 0);
  v13 = (IN6_ADDR *)&v20[1];
  if ( a3 )
    v13 = a3;
  INETADDR_SETSOCKADDR(v11, (__int64)v22, v13, scopeid_unspecified.Value, 0);
  v14 = (IN6_ADDR *)&v20[1];
  if ( a4 )
    v14 = a4;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v21, v14, scopeid_unspecified.Value, 0);
  if ( (byte_1C0219085 & 0x20) != 0 )
  {
    if ( a5 )
      v12 = *(_DWORD *)(a5 + 8);
    v16 = SOCKADDR_SIZE(v11);
    return McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer(
             v18,
             v17,
             v19,
             v16,
             (__int64)v23,
             (__int64)v22,
             v12,
             v17,
             a7,
             (__int64)v21);
  }
  return result;
}
