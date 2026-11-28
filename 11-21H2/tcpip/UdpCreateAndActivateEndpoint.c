/*
 * XREFs of UdpCreateAndActivateEndpoint @ 0x1C0144C88
 * Callers:
 *     UdpTlProviderMessage @ 0x1C008EB40 (UdpTlProviderMessage.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0144DA0 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 */

__int64 __fastcall UdpCreateAndActivateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        __int64 a8,
        void *Src,
        __int64 a10,
        __int64 a11)
{
  _QWORD *Pool2; // rax
  __int64 v16; // rbx
  UCHAR v18; // al

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165461LL);
  v16 = (__int64)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a10;
  Pool2[5] = a11;
  v18 = SOCKADDR_SIZE(a4);
  memmove((void *)(v16 + 48), Src, v18);
  if ( (unsigned int)UdpCreateEndpoint(
                       a1,
                       (__int64)UdpCreateAndActivateEndpointCreateRequestComplete,
                       v16,
                       a4,
                       a5,
                       Process,
                       Object,
                       a8) != 259 )
    UdpCreateAndActivateEndpointCreateRequestComplete((PVOID)v16);
  return 259LL;
}
