/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress
 * Callers:
 *     IppDadComplete
 *     IppFindOrCreateLocalAddress
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppGetHostRouteRW
 *     IppUpdateOnLinkRouteForAddress
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppUpdateUnicastRouteUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r12
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rsi
  int v8; // edi
  __m128i si128; // xmm0
  int updated; // eax
  __int64 v11; // r8
  _QWORD *Pool2; // r10
  __int64 *v13; // r9
  __int64 v14; // r10
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-9h] BYREF
  __m128i v17; // [rsp+78h] [rbp+Fh] BYREF
  __m128i v18; // [rsp+88h] [rbp+1Fh]

  v2 = *(__int64 **)(a1 + 8);
  v5 = *v2;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = *(_QWORD *)(*v2 + 40);
  v18.m128i_i64[0] = 0LL;
  v18.m128i_i32[2] = 0;
  v18.m128i_i8[12] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = 0LL;
  if ( !a2 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v5 + 192, &LockHandle);
  }
  if ( v6 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v8 = IppUpdateOnLinkRouteForAddress(v7, a1, 6), v8 >= 0) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v18 = si128;
    v18.m128i_i32[0] = 2;
    v17 = si128;
    IppGetHostRouteRW(a1, (__int64)&v17);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                (_DWORD)v2,
                0,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
                0LL,
                0,
                0,
                (__int64)&v17,
                0LL,
                a1);
    v8 = updated;
    if ( v6 == 1 )
    {
      if ( updated < 0 )
      {
        IppUpdateOnLinkRouteForAddress(v7, a1, 3);
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
        if ( Pool2 )
        {
          Pool2[1] = IppPersistentRoutesWorker;
          Pool2[2] = Pool2 + 3;
          *((_DWORD *)Pool2 + 8) = 2;
          CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
          *v13 = a1;
          NetioInsertWorkQueue((__int64)(v2 + 31), v14);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v11,
            L"persistent route add workitem (IPNG)");
        }
      }
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return (unsigned int)v8;
}
