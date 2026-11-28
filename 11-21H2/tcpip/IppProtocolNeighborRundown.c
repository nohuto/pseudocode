/*
 * XREFs of IppProtocolNeighborRundown @ 0x1C0173714
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00BE4F0 (McGenControlCallbackV2.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     IppGetNextInterface @ 0x1C0089AF8 (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppGetNextNeighbor @ 0x1C0173148 (IppGetNextNeighbor.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01731E0 (IppGetNextNeighborOnInterface.c)
 *     McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer @ 0x1C0174260 (McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProtocolNeighborRundown(__int64 a1)
{
  __int64 v1; // rbp
  volatile signed __int32 *NextNeighborOnInterface; // rsi
  __int64 *v3; // rdx
  _QWORD *NextInterface; // rax
  void *v5; // rbx
  __int64 result; // rax
  __int64 v7; // rdi
  char v8; // bl
  UCHAR v9; // al
  int v10; // edx
  char v11; // r9
  __int64 v12; // r10
  char v13; // r11
  __int64 NextNeighbor; // rbx
  __int64 v15; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v16[128]; // [rsp+80h] [rbp-A8h] BYREF

  v1 = a1;
  NextNeighborOnInterface = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    NextInterface = IppGetNextInterface(a1, v3);
    v5 = NextInterface;
    if ( !NextInterface )
      break;
    v15 = NextInterface[2];
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterface, 0LL, 0LL);
    IppDereferenceInterface(v5);
    if ( NextNeighborOnInterface )
      break;
    v3 = &v15;
    a1 = v1;
  }
  result = (__int64)memset(v16, 0, sizeof(v16));
  if ( NextNeighborOnInterface )
  {
    do
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(v1 + 28),
        (__int64)v16,
        (IN6_ADDR *)(NextNeighborOnInterface + 34),
        scopeid_unspecified.Value,
        0);
      if ( byte_1C021908E < 0 )
      {
        v7 = *((_QWORD *)NextNeighborOnInterface + 1);
        v8 = *((_BYTE *)NextNeighborOnInterface + 68);
        v9 = SOCKADDR_SIZE(*(_WORD *)(v1 + 28));
        McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer(
          *(_QWORD *)v7,
          v10,
          v9,
          *(_DWORD *)(v7 + 8),
          **(_DWORD **)v7,
          v9,
          (__int64)v16,
          v10,
          v12,
          *((_DWORD *)NextNeighborOnInterface + 16),
          v11,
          v8,
          v13);
      }
      NextNeighbor = IppGetNextNeighbor(
                       v1,
                       (__int64 *)(*((_QWORD *)NextNeighborOnInterface + 1) + 16LL),
                       *((_QWORD *)NextNeighborOnInterface + 2) + 16LL,
                       (__int64)(NextNeighborOnInterface + 34));
      result = IppDereferenceNeighbor((__int64)NextNeighborOnInterface);
      NextNeighborOnInterface = (volatile signed __int32 *)NextNeighbor;
    }
    while ( NextNeighbor );
  }
  return result;
}
