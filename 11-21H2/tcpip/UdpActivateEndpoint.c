/*
 * XREFs of UdpActivateEndpoint @ 0x1C0144A28
 * Callers:
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0144DA0 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     UdpActivateEndpointBindRequestComplete @ 0x1C009F670 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpBindEndpoint @ 0x1C00A3130 (UdpBindEndpoint.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall UdpActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // ebx
  _QWORD *Pool2; // rdi
  __int64 v12; // r14
  unsigned int v13; // esi
  _BYTE P[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(P, 0, 0x58uLL);
  v10 = 0;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    Pool2 = P;
    v12 = -1LL;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165461LL);
    v12 = 0LL;
    if ( !Pool2 )
      return (unsigned int)-1073741801;
  }
  Pool2[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  Pool2[4] = a5;
  Pool2[3] = a3;
  v13 = 259;
  Pool2[5] = a6;
  Pool2[2] = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
LABEL_9:
    UdpActivateEndpointBindRequestComplete(Pool2, v10, v12);
    return v13;
  }
  if ( !a4 )
  {
    v10 = -1073741811;
    goto LABEL_9;
  }
  v10 = UdpBindEndpoint(a1, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)Pool2, a4);
  if ( v10 != 259 )
    goto LABEL_9;
  return v13;
}
