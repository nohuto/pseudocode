/*
 * XREFs of UdpBindEndpoint @ 0x1C00A3290
 * Callers:
 *     UdpTlProviderMessageCalloutRoutine @ 0x1C00849C0 (UdpTlProviderMessageCalloutRoutine.c)
 *     UdpActivateEndpoint @ 0x1C0157C38 (UdpActivateEndpoint.c)
 * Callees:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C004BCC0 (UdpBindEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  __int128 v10; // xmm0

  Pool2 = ExAllocatePool2(64LL, 88LL, 1464165461LL);
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_QWORD *)(Pool2 + 8) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *(_QWORD *)(Pool2 + 16) = a2;
  *(_QWORD *)(Pool2 + 24) = a3;
  v10 = *a4;
  if ( (unsigned __int16)*a4 == 2 )
  {
    *(_OWORD *)(Pool2 + 52) = v10;
  }
  else
  {
    *(_OWORD *)(Pool2 + 52) = v10;
    *(_QWORD *)(Pool2 + 68) = *((_QWORD *)a4 + 2);
    *(_DWORD *)(Pool2 + 76) = *((_DWORD *)a4 + 6);
  }
  *(_BYTE *)(Pool2 + 50) &= ~2u;
  *(_QWORD *)(Pool2 + 80) = 0LL;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v9);
  }
  else
  {
    *v9 = 0LL;
    UdpBindEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
