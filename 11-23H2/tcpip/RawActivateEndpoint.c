/*
 * XREFs of RawActivateEndpoint @ 0x1C00A2554
 * Callers:
 *     RawTlProviderMessage @ 0x1C00A24F0 (RawTlProviderMessage.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C015A0D0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RawBindEndpoint @ 0x1C009B084 (RawBindEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00A2620 (RawActivateEndpointBindRequestComplete.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall RawActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  _QWORD *Pool2; // rbx
  unsigned int v11; // esi
  _BYTE P[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(P, 0, 0x58uLL);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    Pool2 = P;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464164690LL);
    if ( !Pool2 )
      return (unsigned int)-1073741801;
  }
  Pool2[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  Pool2[4] = a5;
  Pool2[3] = a3;
  v11 = 259;
  Pool2[5] = a6;
  Pool2[2] = a2;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0
    || !a4
    || (unsigned int)RawBindEndpoint(a1, (__int64)RawActivateEndpointBindRequestComplete, (__int64)Pool2, a4) != 259 )
  {
    RawActivateEndpointBindRequestComplete(Pool2);
  }
  return v11;
}
