/*
 * XREFs of RawCreateAndActivateEndpoint
 * Callers:
 *     RawTlProviderMessage
 * Callees:
 *     memmove
 *     RawCreateAndActivateEndpointCreateRequestComplete
 *     RawCreateEndpoint
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawCreateAndActivateEndpoint(
        KSPIN_LOCK a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        int a5,
        PVOID Object,
        PVOID a7,
        void *Src,
        __int64 a9,
        __int64 a10)
{
  _QWORD *Pool2; // rax
  KSPIN_LOCK v15; // rbx
  UCHAR v17; // al
  unsigned int Endpoint; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEaR');
  v15 = (KSPIN_LOCK)Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a9;
  Pool2[5] = a10;
  v17 = SOCKADDR_SIZE(a4);
  memmove((void *)(v15 + 48), Src, v17);
  Endpoint = RawCreateEndpoint(
               a1,
               (KSPIN_LOCK)RawCreateAndActivateEndpointCreateRequestComplete,
               v15,
               a4,
               a5,
               Object,
               a7);
  if ( Endpoint != 259 )
  {
    RawCreateAndActivateEndpointCreateRequestComplete((PVOID)v15, Endpoint, 0LL);
  }
  return 259LL;
}
