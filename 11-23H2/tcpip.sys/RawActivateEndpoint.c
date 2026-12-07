/*
 * XREFs of RawActivateEndpoint
 * Callers:
 *     RawCreateAndActivateEndpointCreateRequestComplete
 *     RawTlProviderMessage
 * Callees:
 *     memset
 *     RawActivateEndpointBindRequestComplete
 *     RawBindEndpoint
 */

__int64 __fastcall RawActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // edi
  _QWORD *Pool2; // rbx
  __int64 v12; // r14
  unsigned int v13; // esi
  _BYTE P[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(P, 0, 0x58uLL);
  v10 = 0;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    Pool2 = P;
    v12 = -1LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEaR');
    v12 = 0LL;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
  }
  Pool2[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  Pool2[4] = a5;
  Pool2[3] = a3;
  v13 = 259;
  Pool2[5] = a6;
  Pool2[2] = a2;
  if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
  {
    if ( a4 )
    {
      v10 = RawBindEndpoint(a1, (__int64)RawActivateEndpointBindRequestComplete, (__int64)Pool2, a4);
      if ( v10 == 259 )
      {
        return v13;
      }
    }
    else
    {
      v10 = -1073741811;
    }
  }
  RawActivateEndpointBindRequestComplete(Pool2, v10, v12);
  return v13;
}
