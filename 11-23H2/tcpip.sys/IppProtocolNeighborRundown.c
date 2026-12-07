/*
 * XREFs of IppProtocolNeighborRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppGetNextInterface
 *     IppGetNextNeighbor
 *     IppGetNextNeighborOnInterface
 *     McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppProtocolNeighborRundown(__int64 a1)
{
  __int64 v1; // rbp
  volatile signed __int32 *NextNeighborOnInterface; // rsi
  __int64 *v3; // rdx
  _QWORD *NextInterface; // rax
  void *v5; // rbx
  __int64 v6; // rdi
  char v7; // bl
  UCHAR v8; // al
  __int64 v9; // rdx
  char v10; // r9
  __int64 v11; // r10
  char v12; // r11
  volatile signed __int32 *NextNeighbor; // rbx
  __int64 v14; // [rsp+70h] [rbp-C8h] BYREF
  sockaddr a[8]; // [rsp+80h] [rbp-B8h] BYREF

  v1 = a1;
  NextNeighborOnInterface = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    NextInterface = IppGetNextInterface(a1, v3);
    v5 = NextInterface;
    if ( !NextInterface )
    {
      break;
    }
    v14 = NextInterface[2];
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterface, 0LL, 0LL);
    IppDereferenceInterface(v5);
    if ( NextNeighborOnInterface )
    {
      break;
    }
    v3 = &v14;
    a1 = v1;
  }
  memset(a, 0, sizeof(a));
  if ( NextNeighborOnInterface )
  {
    do
    {
      INETADDR_SETSOCKADDR(*(_WORD *)(v1 + 28), a, (const void *)(NextNeighborOnInterface + 34), scopeid_unspecified, 0);
      if ( unk_1C022270E < 0 )
      {
        v6 = *((_QWORD *)NextNeighborOnInterface + 1);
        v7 = *((_BYTE *)NextNeighborOnInterface + 68);
        v8 = SOCKADDR_SIZE(*(_WORD *)(v1 + 28));
        McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer(
          *(_QWORD *)v6,
          v9,
          v8,
          *(_DWORD *)(v6 + 8),
          **(_DWORD **)v6,
          v8,
          (__int64)a,
          v9,
          v11,
          *((_DWORD *)NextNeighborOnInterface + 16),
          v10,
          v7,
          v12);
      }
      NextNeighbor = IppGetNextNeighbor(
                       v1,
                       (__int64 *)(*((_QWORD *)NextNeighborOnInterface + 1) + 16LL),
                       (const void *)(*((_QWORD *)NextNeighborOnInterface + 2) + 16LL),
                       (const void *)(NextNeighborOnInterface + 34));
      IppDereferenceNeighbor((__int64)NextNeighborOnInterface);
      NextNeighborOnInterface = NextNeighbor;
    }
    while ( NextNeighbor );
  }
}
