/*
 * XREFs of TcpIoControlListener @ 0x1C00CE498
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine @ 0x1C009A250 (TcpTlListenerIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     InetSetSockAddr @ 0x1C00ABCB8 (InetSetSockAddr.c)
 *     TcpQuerySecurityListener @ 0x1C014C1CC (TcpQuerySecurityListener.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C014C3C0 (TcpUnbindListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // ebx
  char v6; // r10
  __int16 v7; // r11
  __int64 v8; // rax
  int Value; // eax
  __int128 *v10; // r9
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  _QWORD *Pool2; // rax
  _QWORD *v16; // r14
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      v5 = 0;
      NewIrql = 0;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
      if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
      {
        if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL)) )
        {
          v5 = -1073741789;
        }
        else
        {
          v8 = *(_QWORD *)(a1 + 96);
          if ( v8 )
          {
            v12 = *(_QWORD *)(v8 + 16);
            v10 = *(__int128 **)v12;
            Value = *(_DWORD *)(v12 + 8);
          }
          else
          {
            Value = scopeid_unspecified.Value;
            v10 = (__int128 *)&in6addr_any;
            if ( v7 != 23 )
              v10 = (__int128 *)&in4addr_any;
          }
          InetSetSockAddr(v7, (v6 & 8) != 0, *(_QWORD *)(a2 + 48), v10, Value, *(_WORD *)(a1 + 114));
          *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL));
        }
      }
      else
      {
        v5 = -1073741255;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
      KeLowerIrql(NewIrql);
      break;
    case 12:
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1464623956LL);
      v16 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        Pool2[2] = *(_QWORD *)a2;
        Pool2[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpUnbindListenerWorkQueue, v16);
        }
        else
        {
          *v16 = 0LL;
          TcpUnbindListenerWorkQueueRoutine(v16);
        }
        return 259;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    case 32:
      if ( *(_QWORD *)(a2 + 56) >= 8uLL )
      {
        v13 = *(_QWORD *)(a2 + 48);
        v14 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener(a1, *(_QWORD *)a2, v14, v13);
      }
      else
      {
        return (unsigned int)-1073741306;
      }
    default:
      return (unsigned int)-1073741637;
  }
  return v5;
}
