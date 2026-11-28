/*
 * XREFs of RawCreateAndActivateEndpoint @ 0x1C0159404
 * Callers:
 *     RawTlProviderMessage @ 0x1C00A1D70 (RawTlProviderMessage.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     RawCreateEndpoint @ 0x1C00A0A90 (RawCreateEndpoint.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0159510 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 */

__int64 __fastcall RawCreateAndActivateEndpoint(
        KSPIN_LOCK a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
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

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464164690LL);
  v15 = (KSPIN_LOCK)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a9;
  Pool2[5] = a10;
  v17 = SOCKADDR_SIZE(a4);
  memmove((void *)(v15 + 48), Src, v17);
  if ( (unsigned int)RawCreateEndpoint(
                       a1,
                       (KSPIN_LOCK)RawCreateAndActivateEndpointCreateRequestComplete,
                       v15,
                       a4,
                       a5,
                       Object,
                       a7) != 259 )
    RawCreateAndActivateEndpointCreateRequestComplete((PVOID)v15);
  return 259LL;
}
