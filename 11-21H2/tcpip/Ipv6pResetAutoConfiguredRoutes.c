/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes @ 0x1C009CBC4
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009C8F8 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C009100C (IppDeleteUnicastRoute.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0177D7C (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRefreshUnicastRoute @ 0x1C0177E14 (IppRefreshUnicastRoute.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C0178734 (IppUpdateUnicastRouteLifetimes.c)
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  bool v3; // zf
  __int64 v5; // r13
  char v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  KSPIN_LOCK *v11; // r12
  KIRQL v12; // al
  _QWORD **v13; // rsi
  KIRQL v14; // r13
  _QWORD *v15; // r8
  unsigned __int64 v16; // rdi
  unsigned int v17; // eax
  bool v18; // cf
  _QWORD *v19; // rbx
  __int64 v20; // r9
  int v21; // [rsp+28h] [rbp-41h]
  unsigned int v22; // [rsp+40h] [rbp-29h] BYREF
  int v23; // [rsp+44h] [rbp-25h]
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  __int128 v27; // [rsp+70h] [rbp+7h] BYREF
  __int64 v28; // [rsp+80h] [rbp+17h]
  __int16 v29; // [rsp+D0h] [rbp+67h] BYREF
  int v30; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v24 = 0LL;
  v3 = (*(_BYTE *)(a1 + 408) & 2) == 0;
  v5 = v2 + 192;
  v25 = 0LL;
  v29 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  if ( v3 )
  {
    RtlAcquireScalableWriteLock(v2 + 192, &LockHandle);
    v30 = 1;
    v27 = 0LL;
    v28 = 0LL;
    do
    {
      LOWORD(v21) = 0;
      v23 = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, &v27, 0LL, v21, &v30, &v24);
      if ( !v30 )
        break;
      PtGetKey(v24, &v25, &v29);
      v8 = v24;
      if ( v24 )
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
              v22 = 0;
              v31 = 0;
              IppUpdateUnicastRouteLifetimes(v10, v8, &v22, &v31);
              if ( v31 > a2 )
              {
                v17 = v22;
                v18 = a2 < v22;
                *(_DWORD *)(v8 + 100) = a2;
                if ( v18 )
                  v17 = a2;
                *(_DWORD *)(v8 + 104) = v17;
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
    while ( v23 != -1073741197 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    v11 = (KSPIN_LOCK *)(v2 + 640);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 640));
    v13 = (_QWORD **)(v2 + 648);
    v14 = v12;
    v15 = *v13;
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *v13 != v13 )
    {
      do
      {
        v19 = (_QWORD *)*v15;
        v20 = a2;
        if ( v15[2] != a1 )
          v20 = 0xFFFFFFFFLL;
        IppRefreshSitePrefixLifetimeHelper((unsigned int)v16, v11, v15, v20);
        v15 = v19;
      }
      while ( v19 != v13 );
    }
    KeReleaseSpinLock(v11, v14);
    *(_DWORD *)(a1 + 524) = 0;
  }
}
