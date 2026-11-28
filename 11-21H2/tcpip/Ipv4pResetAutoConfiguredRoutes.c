/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8F90
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x1C009CE78 (IppResetAutoConfiguredSettings.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A16D4 (Icmpv4RouterSolicitationTimeout.c)
 *     Ipv4pStartAdvertising @ 0x1C01A22F0 (Ipv4pStartAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C009100C (IppDeleteUnicastRoute.c)
 *     IppRefreshUnicastRoute @ 0x1C0177E14 (IppRefreshUnicastRoute.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C0178734 (IppUpdateUnicastRouteLifetimes.c)
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v5; // r13
  char v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // eax
  bool v12; // cf
  int v13; // [rsp+28h] [rbp-41h]
  unsigned int v14; // [rsp+40h] [rbp-29h] BYREF
  int v15; // [rsp+44h] [rbp-25h]
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  __int64 v17; // [rsp+50h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  __int128 v19; // [rsp+70h] [rbp+7h] BYREF
  __int64 v20; // [rsp+80h] [rbp+17h]
  __int16 v21; // [rsp+D0h] [rbp+67h] BYREF
  int v22; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v16 = 0LL;
  v3 = (*(_BYTE *)(a1 + 408) & 2) == 0;
  v17 = 0LL;
  v5 = v2 + 192;
  v21 = 0;
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v3 )
  {
    RtlAcquireScalableWriteLock(v2 + 192, &LockHandle);
    v22 = 1;
    v19 = 0LL;
    v20 = 0LL;
    do
    {
      LOWORD(v13) = 0;
      v15 = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, &v19, 0LL, v13, &v22, &v16);
      if ( !v22 )
        break;
      PtGetKey(v16, &v17, &v21);
      v8 = v16;
      if ( v16 )
      {
        do
        {
          v9 = *(_QWORD *)(v8 + 8) - 8LL;
          if ( PtGetData(v8) == v9 )
            v9 = 0LL;
          if ( *(_DWORD *)(v8 + 40) == 3 && *(_QWORD *)(v8 + 48) == a1 )
          {
            if ( a2 )
            {
              v14 = 0;
              v23 = 0;
              IppUpdateUnicastRouteLifetimes(v10, v8, &v14, &v23);
              if ( v23 > a2 )
              {
                v11 = v14;
                v12 = a2 < v14;
                *(_DWORD *)(v8 + 100) = a2;
                if ( v12 )
                  v11 = a2;
                *(_DWORD *)(v8 + 104) = v11;
                IppRefreshUnicastRoute(v2, v8);
              }
            }
            else
            {
              IppDeleteUnicastRoute(v2, v8);
              v7 = 1;
            }
          }
          v8 = v9;
        }
        while ( v9 );
        v5 = v2 + 192;
      }
    }
    while ( v15 != -1073741197 );
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 524) = 0;
  }
}
