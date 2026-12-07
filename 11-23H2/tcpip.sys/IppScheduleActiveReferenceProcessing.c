/*
 * XREFs of IppScheduleActiveReferenceProcessing
 * Callers:
 *     IppDadComplete
 *     IppDadFailed
 *     IppRemoveLocalAddressUnderLock
 *     IppRestartDad
 *     IppStartRouterDiscovery
 *     IppStopRouterDiscovery
 *     Ipv6pRouterDiscoveryTimeout
 * Callees:
 *     CarAcquireCacheAwareReference
 */

_DWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // esi
  char v6; // bp
  _DWORD *result; // rax
  __int64 v10; // r9

  v5 = a4;
  v6 = a3;
  result = (_DWORD *)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4);
  if ( (_BYTE)result )
  {
    result = *(_DWORD **)(a1 + 48);
    if ( result[5] != 131 )
    {
      result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'gnpI');
      v10 = (__int64)result;
      if ( result )
      {
        _InterlockedAdd((volatile signed __int32 *)(a1 + 152), 1u);
        if ( a2 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        }
        *(_DWORD *)(v10 + 32) = a5;
        *(_QWORD *)(v10 + 16) = a1;
        *(_QWORD *)(v10 + 8) = IppActiveReferenceWorker;
        *(_BYTE *)(v10 + 24) = v6;
        *(_DWORD *)(v10 + 28) = v5;
        *(_QWORD *)(v10 + 40) = a2;
        return (_DWORD *)NetioInsertWorkQueue(a1 + 248, v10);
      }
    }
  }
  return result;
}
