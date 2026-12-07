/*
 * XREFs of IppLogRouteLookupEvent
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppFindOrCreatePath
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        const char *a2,
        const void *a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10)
{
  ADDRESS_FAMILY v14; // r12
  int v15; // r14d
  _QWORD *v16; // r8
  _QWORD *Hop; // rax
  UCHAR v18; // al
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // r9
  _QWORD v22[3]; // [rsp+70h] [rbp-98h] BYREF
  sockaddr v23[8]; // [rsp+88h] [rbp-80h] BYREF
  sockaddr v24[8]; // [rsp+108h] [rbp+0h] BYREF
  sockaddr a[8]; // [rsp+188h] [rbp+80h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(a, 0, sizeof(a));
  memset(v23, 0, sizeof(v23));
  v14 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
  {
    v14 = 23;
  }
  LOBYTE(v15) = 0;
  *(_OWORD *)&v22[1] = 0LL;
  INETADDR_SETSOCKADDR(v14, a, a3, scopeid_unspecified, 0);
  v16 = &v22[1];
  if ( a4 )
  {
    v16 = a4;
  }
  INETADDR_SETSOCKADDR(v14, v24, v16, scopeid_unspecified, 0);
  if ( a7 )
  {
    Hop = IppAddressFromNextHop(a7);
  }
  else
  {
    Hop = &v22[1];
  }
  INETADDR_SETSOCKADDR(v14, v23, Hop, scopeid_unspecified, 0);
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    if ( a5 )
    {
      v15 = *(_DWORD *)(a5 + 8);
    }
    v18 = SOCKADDR_SIZE(v14);
    McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
      v20,
      v19,
      v18,
      a2,
      v18,
      (__int64)a,
      (__int64)v24,
      v15,
      a6,
      v19,
      a9,
      v21,
      (__int64)v23,
      a10);
  }
}
