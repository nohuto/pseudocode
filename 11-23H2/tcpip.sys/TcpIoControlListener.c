/*
 * XREFs of TcpIoControlListener
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine
 * Callees:
 *     InetSetSockAddr
 *     RtlAcquireReadLock
 *     SOCKADDR_SIZE
 *     TcpQuerySecurityListener
 *     TcpUnbindListenerWorkQueueRoutine
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // ebx
  char v6; // r10
  ADDRESS_FAMILY v7; // r11
  __int64 v8; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v9; // eax
  const IN_ADDR *v10; // r9
  __int64 v12; // rax
  void *v13; // r9
  void *v14; // r8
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
            v10 = *(const IN_ADDR **)v12;
            v9 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v12 + 8);
          }
          else
          {
            v9 = scopeid_unspecified.0;
            v10 = (const IN_ADDR *)&in6addr_any;
            if ( v7 != 23 )
            {
              v10 = &in4addr_any;
            }
          }
          InetSetSockAddr(v7, (v6 & 8) != 0, *(sockaddr **)(a2 + 48), v10, (SCOPE_ID)v9, *(_WORD *)(a1 + 114));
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
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'WLcT');
      v16 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        Pool2[2] = *(_QWORD *)a2;
        Pool2[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&TcpUnbindListenerWorkQueue, (__int64)v16);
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
        v13 = *(void **)(a2 + 48);
        v14 = *(void **)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener((volatile signed __int32 *)a1, *(void **)a2, v14, v13);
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
