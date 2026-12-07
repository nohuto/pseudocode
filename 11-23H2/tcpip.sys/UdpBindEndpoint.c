/*
 * XREFs of UdpBindEndpoint
 * Callers:
 *     UdpActivateEndpoint
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     UdpBindEndpointWorkQueueRoutine
 */

__int64 __fastcall UdpBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  char *Pool2; // rax
  _QWORD *v9; // rbx
  __int128 v10; // xmm0

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEdU');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)Pool2 + 1) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_QWORD *)Pool2 + 2) = a2;
  *((_QWORD *)Pool2 + 3) = a3;
  v10 = *a4;
  if ( (unsigned __int16)*a4 == 2 )
  {
    *(_OWORD *)(Pool2 + 52) = v10;
  }
  else
  {
    *(_OWORD *)(Pool2 + 52) = v10;
    *(_QWORD *)(Pool2 + 68) = *((_QWORD *)a4 + 2);
    *((_DWORD *)Pool2 + 19) = *((_DWORD *)a4 + 6);
  }
  Pool2[50] &= ~2u;
  *((_QWORD *)Pool2 + 10) = 0LL;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&UdpBindEndpointWorkQueue, (__int64)v9);
  }
  else
  {
    *v9 = 0LL;
    UdpBindEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
