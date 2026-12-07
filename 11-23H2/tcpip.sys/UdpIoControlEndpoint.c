/*
 * XREFs of UdpIoControlEndpoint
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     IN6ADDR_SETV4MAPPED
 *     InetValidateIoctlRequestAsAddress
 *     UdpBindEndpointWorkQueueRoutine
 *     UdpConnectRedirect
 *     UdpQuerySecurityEndpoint
 *     UdpSetDestinationEndpoint
 *     UdpSetSecurityEndpoint
 */

__int64 __fastcall UdpIoControlEndpoint(volatile signed __int32 *SpinLock, __int64 a2)
{
  int v2; // eax
  KIRQL v5; // bp
  KSPIN_LOCK v6; // r9
  __int64 v7; // r11
  unsigned int v8; // edx
  KSPIN_LOCK v9; // rax
  KSPIN_LOCK v10; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v11; // eax
  const IN_ADDR *v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // r10
  __int16 *v15; // rax
  __int16 v16; // ax
  unsigned __int64 v17; // rcx
  unsigned int v18; // ecx
  __int128 *v19; // rbp
  __int64 v20; // r15
  void *v21; // rdi
  char *Pool2; // rax
  _QWORD *v23; // rbx
  __int128 v24; // xmm0
  int v25; // ebx
  __int64 v26; // rax
  bool v27; // cl
  USHORT v28; // r9
  __int64 v29; // r10
  __int64 v30; // rcx
  unsigned int v31; // ecx
  __int128 v33; // xmm0
  __int64 v35; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KfRaiseIrql(2u);
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement(SpinLock + 2);
        if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
        {
          _InterlockedDecrement(SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
          _InterlockedIncrement(SpinLock + 2);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( (SpinLock[5] & 1) != 0 )
        {
          v6 = *((_QWORD *)SpinLock + 4);
          v7 = *(unsigned __int16 *)(v6 + 24);
          if ( (unsigned int)v7 >= 0x23 )
          {
            v8 = sockaddr_size[0];
          }
          else
          {
            v8 = sockaddr_size[v7];
          }
          if ( *(_QWORD *)(a2 + 56) >= (unsigned __int64)v8 )
          {
            v9 = *((_QWORD *)SpinLock + 12);
            if ( v9 )
            {
              v26 = *(_QWORD *)(v9 + 16);
              v12 = *(const IN_ADDR **)v26;
              v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v26 + 8);
            }
            else
            {
              v10 = *((_QWORD *)SpinLock + 36);
              if ( v10 )
              {
                v35 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
                v12 = *(const IN_ADDR **)v35;
                v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v35 + 8);
                v27 = v6 != *((_QWORD *)SpinLock + 38);
                goto LABEL_31;
              }
              v11 = scopeid_unspecified.0;
              v12 = (const IN_ADDR *)&in6addr_any;
              if ( (_WORD)v7 != 23 )
              {
                v12 = &in4addr_any;
              }
            }
            v27 = (SpinLock[5] & 0x20) != 0;
LABEL_31:
            v28 = *((_WORD *)SpinLock + 80);
            v29 = *(_QWORD *)(a2 + 48);
            if ( (_WORD)v7 == 23 )
            {
              if ( v27 )
              {
                IN6ADDR_SETV4MAPPED(*(PSOCKADDR_IN6 *)(a2 + 48), v12, (SCOPE_ID)v11, v28);
              }
              else
              {
                *(_DWORD *)(v29 + 4) = 0;
                *(_WORD *)v29 = 23;
                *(_WORD *)(v29 + 2) = v28;
                v33 = *(_OWORD *)&v12->S_un.S_un_b.s_b1;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v29 + 24) = v11;
                *(_OWORD *)(v29 + 8) = v33;
                IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)(v29 + 8), (SCOPE_ID *)(v29 + 24));
              }
            }
            else
            {
              *(IN_ADDR *)(v29 + 4) = *v12;
              *(_WORD *)v29 = 2;
              *(_WORD *)(v29 + 2) = v28;
              *(_QWORD *)(v29 + 8) = 0LL;
            }
            v30 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
            if ( (unsigned int)v30 >= 0x23 )
            {
              v31 = sockaddr_size[0];
            }
            else
            {
              v31 = sockaddr_size[v30];
            }
            v25 = 0;
            *(_QWORD *)(a2 + 72) = v31;
            goto LABEL_36;
          }
          v25 = -1073741789;
        }
        else
        {
          v25 = -1073741255;
        }
LABEL_36:
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v5);
        return (unsigned int)v25;
      case 24:
        if ( *(_QWORD *)(a2 + 40) >= 8uLL )
        {
          *(_QWORD *)(a2 + 72) = 0LL;
          return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *(void **)a2, *(void **)(a2 + 8), *(PVOID **)(a2 + 32));
        }
        break;
      case 28:
        v25 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, 1);
        if ( v25 < 0 )
        {
          return (unsigned int)v25;
        }
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)UdpConnectRedirect(a2, (unsigned __int64)SpinLock);
      case 32:
        if ( *(_QWORD *)(a2 + 56) >= 8uLL )
        {
          *(_QWORD *)(a2 + 72) = 0LL;
          return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *(void **)a2, *(void **)(a2 + 8), *(void **)(a2 + 48));
        }
        break;
      case 40:
        v25 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, 1);
        if ( v25 < 0 )
        {
          return (unsigned int)v25;
        }
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)UdpSetDestinationEndpoint((unsigned __int16 *)SpinLock, *(_QWORD *)(a2 + 32), 0);
      default:
        return (unsigned int)-1073741822;
    }
    return (unsigned int)-1073741306;
  }
  v13 = *(_QWORD *)(a2 + 40);
  v14 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
  if ( !v13 )
  {
    return (unsigned int)-1073741306;
  }
  v15 = *(__int16 **)(a2 + 32);
  if ( !v15 )
  {
    return (unsigned int)-1073741306;
  }
  v16 = *v15;
  if ( v16 != 2 && v16 != 23 )
  {
    return (unsigned int)-1073741305;
  }
  v17 = 28LL;
  if ( v16 != 23 )
  {
    v17 = 16LL;
  }
  if ( v13 < v17 )
  {
    return (unsigned int)-1073741305;
  }
  v18 = (unsigned int)v14 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v14];
  if ( v13 < v18 )
  {
    return (unsigned int)-1073741306;
  }
  *(_QWORD *)(a2 + 72) = 0LL;
  v19 = *(__int128 **)(a2 + 32);
  v20 = *(_QWORD *)(a2 + 8);
  v21 = *(void **)a2;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEdU');
  v23 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 1) = SpinLock;
    _InterlockedIncrement(SpinLock + 4);
    *((_QWORD *)Pool2 + 2) = v21;
    *((_QWORD *)Pool2 + 3) = v20;
    v24 = *v19;
    if ( *(_WORD *)v19 == 2 )
    {
      *(_OWORD *)(Pool2 + 52) = v24;
    }
    else
    {
      *(_OWORD *)(Pool2 + 52) = v24;
      *(_QWORD *)(Pool2 + 68) = *((_QWORD *)v19 + 2);
      *((_DWORD *)Pool2 + 19) = *((_DWORD *)v19 + 6);
    }
    Pool2[50] &= ~2u;
    *((_QWORD *)Pool2 + 10) = 0LL;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&UdpBindEndpointWorkQueue, (__int64)v23);
    }
    else
    {
      *v23 = 0LL;
      UdpBindEndpointWorkQueueRoutine(v23);
    }
    return 259;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
}
