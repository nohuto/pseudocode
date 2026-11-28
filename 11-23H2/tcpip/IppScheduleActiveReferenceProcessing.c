/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C0093C7C
 * Callers:
 *     IppStopRouterDiscovery @ 0x1C0088E5C (IppStopRouterDiscovery.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0091250 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091470 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadComplete @ 0x1C0091888 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C0093E5C (IppRestartDad.c)
 *     IppStartRouterDiscovery @ 0x1C0095BD0 (IppStartRouterDiscovery.c)
 *     IppDadFailed @ 0x1C018BFE4 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // esi
  char v6; // bp
  __int64 result; // rax
  __int64 v10; // r9

  v5 = a4;
  v6 = a3;
  result = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4);
  if ( (_BYTE)result )
  {
    result = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(result + 20) != 131 )
    {
      result = ExAllocatePool2(64LL, 48LL, 1735290953LL);
      v10 = result;
      if ( result )
      {
        _InterlockedAdd((volatile signed __int32 *)(a1 + 152), 1u);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        *(_DWORD *)(v10 + 32) = a5;
        *(_QWORD *)(v10 + 16) = a1;
        *(_QWORD *)(v10 + 8) = IppActiveReferenceWorker;
        *(_BYTE *)(v10 + 24) = v6;
        *(_DWORD *)(v10 + 28) = v5;
        *(_QWORD *)(v10 + 40) = a2;
        return NetioInsertWorkQueue(a1 + 248, v10);
      }
    }
  }
  return result;
}
