/*
 * XREFs of UdpCreateAndActivateEndpoint
 * Callers:
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     memmove
 *     SOCKADDR_SIZE
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 *     UdpCreateEndpoint
 */

__int64 __fastcall UdpCreateAndActivateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        __int64 a5,
        _KPROCESS *Object,
        _KTHREAD *a7,
        __int64 a8,
        void *Src,
        __int64 a10,
        __int64 a11)
{
  _QWORD *Pool2; // rax
  __int64 v16; // rbx
  UCHAR v18; // al
  unsigned int Endpoint; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEdU');
  v16 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a10;
  Pool2[5] = a11;
  v18 = SOCKADDR_SIZE(a4);
  memmove((void *)(v16 + 48), Src, v18);
  Endpoint = UdpCreateEndpoint(
               a1,
               (__int64)UdpCreateAndActivateEndpointCreateRequestComplete,
               v16,
               a4,
               a5,
               Object,
               a7,
               a8);
  if ( Endpoint != 259 )
  {
    UdpCreateAndActivateEndpointCreateRequestComplete((PVOID)v16, Endpoint, 0LL);
  }
  return 259LL;
}
