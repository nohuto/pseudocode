/*
 * XREFs of IppMulticastDiscoveryVersionTimeout @ 0x1C018BF38
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C003D810 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C003DB20 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppSetMulticastDiscoveryVersion @ 0x1C018C5D8 (IppSetMulticastDiscoveryVersion.c)
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // r14
  __int64 v4; // rbp
  __int64 v7; // rsi
  int v8; // ecx
  __int64 v9; // r8
  int v10; // ecx
  __int64 v11; // rax
  _DWORD *v12; // rdx
  int v13; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v8 = *(_DWORD *)(a1 + 4 * v3 + 764);
  if ( v8 && a3 - v8 >= 0 )
  {
    ++*(_DWORD *)(v7 + 4 * v3 + 22824);
    *(_DWORD *)(a1 + 4 * v3 + 764) = 0;
    v9 = *(int *)(a1 + 760);
    ++IppTimerProtocolTimersProcessed;
    v10 = v9;
    v11 = v9;
    if ( (int)v9 >= 0 )
    {
      v12 = (_DWORD *)(a1 + 764 + 4 * v9);
      do
      {
        if ( (unsigned __int64)v11 >= 3 )
          break;
        if ( *v12 )
          break;
        ++v10;
        ++v12;
        ++v11;
      }
      while ( v11 >= 0 );
    }
    v13 = *(_DWORD *)(v7 + 19700);
    if ( v10 <= v13 )
      v13 = v10;
    if ( v13 > (int)v9 )
      IppSetMulticastDiscoveryVersion(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
