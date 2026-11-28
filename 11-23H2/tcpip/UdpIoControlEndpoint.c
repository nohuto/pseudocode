/*
 * XREFs of UdpIoControlEndpoint @ 0x1C006FB5C
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x1C006FE90 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     InetValidateIoctlRequestAsAddress @ 0x1C0002350 (InetValidateIoctlRequestAsAddress.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C004BCC0 (UdpBindEndpointWorkQueueRoutine.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A850 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     UdpConnectRedirect @ 0x1C005B9BC (UdpConnectRedirect.c)
 *     UdpSetDestinationEndpoint @ 0x1C005BE30 (UdpSetDestinationEndpoint.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A3B34 (IN6ADDR_SETV4MAPPED.c)
 *     UdpQuerySecurityEndpoint @ 0x1C00DDC06 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C0158EFC (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(volatile signed __int32 *SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // bp
  KSPIN_LOCK v6; // r9
  __int64 v7; // r11
  unsigned int v8; // edx
  KSPIN_LOCK v9; // rax
  KSPIN_LOCK v10; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v11; // eax
  __int128 *v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // r10
  __int16 *v15; // rax
  __int16 v16; // ax
  unsigned __int64 v17; // rcx
  unsigned int v18; // ecx
  __int128 *v19; // rbp
  __int64 v20; // r15
  __int64 v21; // rdi
  __int64 Pool2; // rax
  _QWORD *v23; // rbx
  __int128 v24; // xmm0
  int v25; // ebx
  __int64 v26; // rax
  bool v27; // cl
  __int64 v28; // r9
  __int64 v29; // r10
  __int64 v30; // rcx
  unsigned int v31; // ecx
  __int128 v33; // xmm0
  __int64 v35; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_DWORD *)a2 + 6);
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
            v8 = sockaddr_size[0];
          else
            v8 = sockaddr_size[v7];
          if ( a2[7] >= (unsigned __int64)v8 )
          {
            v9 = *((_QWORD *)SpinLock + 12);
            if ( v9 )
            {
              v26 = *(_QWORD *)(v9 + 16);
              v12 = *(__int128 **)v26;
              v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v26 + 8);
            }
            else
            {
              v10 = *((_QWORD *)SpinLock + 36);
              if ( v10 )
              {
                v35 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
                v12 = *(__int128 **)v35;
                v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v35 + 8);
                v27 = v6 != *((_QWORD *)SpinLock + 38);
                goto LABEL_31;
              }
              v11 = scopeid_unspecified.0;
              v12 = (__int128 *)&in6addr_any;
              if ( (_WORD)v7 != 23 )
                v12 = (__int128 *)&in4addr_any;
            }
            v27 = (SpinLock[5] & 0x20) != 0;
LABEL_31:
            v28 = *((unsigned __int16 *)SpinLock + 80);
            v29 = a2[6];
            if ( (_WORD)v7 == 23 )
            {
              if ( v27 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v12, *(unsigned int *)&v11, v28);
              }
              else
              {
                *(_DWORD *)(v29 + 4) = 0;
                *(_WORD *)v29 = 23;
                *(_WORD *)(v29 + 2) = v28;
                v33 = *v12;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v29 + 24) = v11;
                *(_OWORD *)(v29 + 8) = v33;
                IN6_UNCANONICALIZE_SCOPE_ID((__m128i *)(v29 + 8), (_DWORD *)(v29 + 24));
              }
            }
            else
            {
              *(_DWORD *)(v29 + 4) = *(_DWORD *)v12;
              *(_WORD *)v29 = 2;
              *(_WORD *)(v29 + 2) = v28;
              *(_QWORD *)(v29 + 8) = 0LL;
            }
            v30 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
            if ( (unsigned int)v30 >= 0x23 )
              v31 = sockaddr_size[0];
            else
              v31 = sockaddr_size[v30];
            v25 = 0;
            a2[9] = v31;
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
        if ( a2[5] >= 8uLL )
        {
          a2[9] = 0LL;
          return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, a2[1], a2[4]);
        }
        break;
      case 28:
        v25 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL), (__int64)a2, 1);
        if ( v25 < 0 )
          return (unsigned int)v25;
        a2[9] = 0LL;
        return (unsigned int)UdpConnectRedirect((__int64)a2, (__int64)SpinLock);
      case 32:
        if ( a2[7] >= 8uLL )
        {
          a2[9] = 0LL;
          return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, a2[1], a2[6]);
        }
        break;
      case 40:
        v25 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL), (__int64)a2, 1);
        if ( v25 < 0 )
          return (unsigned int)v25;
        a2[9] = 0LL;
        return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)SpinLock, a2[4], 0);
      default:
        return (unsigned int)-1073741822;
    }
    return (unsigned int)-1073741306;
  }
  v13 = a2[5];
  v14 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
  if ( !v13 )
    return (unsigned int)-1073741306;
  v15 = (__int16 *)a2[4];
  if ( !v15 )
    return (unsigned int)-1073741306;
  v16 = *v15;
  if ( v16 != 2 && v16 != 23 )
    return (unsigned int)-1073741305;
  v17 = 28LL;
  if ( v16 != 23 )
    v17 = 16LL;
  if ( v13 < v17 )
    return (unsigned int)-1073741305;
  v18 = (unsigned int)v14 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v14];
  if ( v13 < v18 )
    return (unsigned int)-1073741306;
  a2[9] = 0LL;
  v19 = (__int128 *)a2[4];
  v20 = a2[1];
  v21 = *a2;
  Pool2 = ExAllocatePool2(64LL, 88LL, 1464165461LL);
  v23 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = SpinLock;
    _InterlockedIncrement(SpinLock + 4);
    *(_QWORD *)(Pool2 + 16) = v21;
    *(_QWORD *)(Pool2 + 24) = v20;
    v24 = *v19;
    if ( *(_WORD *)v19 == 2 )
    {
      *(_OWORD *)(Pool2 + 52) = v24;
    }
    else
    {
      *(_OWORD *)(Pool2 + 52) = v24;
      *(_QWORD *)(Pool2 + 68) = *((_QWORD *)v19 + 2);
      *(_DWORD *)(Pool2 + 76) = *((_DWORD *)v19 + 6);
    }
    *(_BYTE *)(Pool2 + 50) &= ~2u;
    *(_QWORD *)(Pool2 + 80) = 0LL;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v23);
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
