/*
 * XREFs of IppMulticastDiscoveryVersionTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     IppSetMulticastDiscoveryVersion
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(KSPIN_LOCK *a1, int a2, int a3)
{
  __int64 v3; // r14
  _DWORD *v4; // rbp
  __int64 v7; // rsi
  int v8; // ecx
  __int64 v9; // r8
  int v10; // ecx
  __int64 v11; // rax
  _DWORD *v12; // rdx
  int v13; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1 + 49;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(*a1 + 40);
  KeAcquireInStackQueuedSpinLock(a1 + 49, &LockHandle);
  while ( v4[2] )
  {
    ;
  }
  v8 = *((_DWORD *)a1 + v3 + 193);
  if ( v8 && a3 - v8 >= 0 )
  {
    ++*(_DWORD *)(v7 + 4 * v3 + 22824);
    *((_DWORD *)a1 + v3 + 193) = 0;
    v9 = *((int *)a1 + 192);
    ++IppTimerProtocolTimersProcessed;
    v10 = v9;
    v11 = v9;
    if ( (int)v9 >= 0 )
    {
      v12 = (_DWORD *)a1 + v9 + 193;
      do
      {
        if ( (unsigned __int64)v11 >= 3 )
        {
          break;
        }
        if ( *v12 )
        {
          break;
        }
        ++v10;
        ++v12;
        ++v11;
      }
      while ( v11 >= 0 );
    }
    v13 = *(_DWORD *)(v7 + 19700);
    if ( v10 <= v13 )
    {
      v13 = v10;
    }
    if ( v13 > (int)v9 )
    {
      IppSetMulticastDiscoveryVersion(a1, v13);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
