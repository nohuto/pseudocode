/*
 * XREFs of RawIoControlEndpoint @ 0x1C009A7C0
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0099E10 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetValidateIoctlRequestAsAddress @ 0x1C0002350 (InetValidateIoctlRequestAsAddress.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     RawBindEndpoint @ 0x1C009A904 (RawBindEndpoint.c)
 *     InetSetSockAddr @ 0x1C00ABCB8 (InetSetSockAddr.c)
 *     RawSetDestinationEndpoint @ 0x1C015985C (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v2; // eax
  UCHAR v5; // al
  char v6; // r10
  unsigned __int16 v7; // r11
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v11; // eax
  void *v12; // r9
  int v13; // ebx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  char v24; // [rsp+20h] [rbp-18h]
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 == 8 )
  {
    v13 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0);
    if ( v13 < 0 )
      return (unsigned int)v13;
    v15 = *(_QWORD *)(a2 + 32);
    v16 = *(_QWORD *)(a2 + 8);
    v17 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawBindEndpoint(a1, v17, v16, v15);
  }
  if ( v2 != 16 )
  {
    if ( v2 == 28 )
    {
      v13 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v13 < 0 )
        return (unsigned int)v13;
      v24 = 1;
    }
    else
    {
      if ( v2 != 40 )
        return (unsigned int)-1073741822;
      v13 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v13 < 0 )
        return (unsigned int)v13;
      v24 = 0;
    }
    v21 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawSetDestinationEndpoint(v20, v19, a1, v21, v24);
  }
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    v5 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    v8 = v5;
    if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)v5 )
    {
      v13 = -1073741789;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 112);
      if ( v9 )
      {
        v22 = *(_QWORD *)(v9 + 16);
        v12 = *(void **)v22;
        v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v22 + 8);
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 208);
        if ( v10 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
          v12 = *(void **)v23;
          v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v23 + 8);
        }
        else
        {
          v11 = scopeid_unspecified.0;
          v12 = (void *)&in6addr_any;
          if ( v7 != 23 )
            v12 = (void *)&in4addr_any;
        }
      }
      LOBYTE(v8) = (v6 & 0x10) != 0;
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetSetSockAddr)(
        v7,
        v8,
        *(_QWORD *)(a2 + 48),
        (_DWORD)v12,
        v11,
        0);
      v13 = 0;
      *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    }
  }
  else
  {
    v13 = -1073741255;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return (unsigned int)v13;
}
