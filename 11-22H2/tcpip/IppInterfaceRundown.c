/*
 * XREFs of IppInterfaceRundown @ 0x1C00CA320
 * Callers:
 *     TcpipEtwCallback @ 0x1C00CA27C (TcpipEtwCallback.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     TcpipEvaluateNlFilter @ 0x1C008EA18 (TcpipEvaluateNlFilter.c)
 *     IppGetNextAddress @ 0x1C009B744 (IppGetNextAddress.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C009D0D0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppGetNextInterface @ 0x1C00AB970 (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qqqz_EtwWriteTransfer @ 0x1C017FF9C (McTemplateK0qqqz_EtwWriteTransfer.c)
 *     McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer @ 0x1C0180164 (McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer.c)
 */

_QWORD *IppInterfaceRundown()
{
  _QWORD *result; // rax
  __int64 *i; // rdx
  volatile signed __int32 *NextSubInterfaceOnInterface; // rax
  __int64 v3; // r14
  int v4; // edx
  int v5; // r8d
  int *j; // rdx
  __int64 v7; // rsi
  _QWORD *v8; // rsi
  _QWORD *k; // rdi
  __int64 v10; // rbx
  __int64 *m; // rdx
  volatile signed __int32 *v12; // rax
  __int64 v13; // r14
  int v14; // edx
  int v15; // r8d
  __int128 *n; // rdx
  __int64 v17; // rsi
  _QWORD *v18; // rsi
  _QWORD *ii; // rdi
  __int64 v20; // rbx
  int v21; // [rsp+60h] [rbp-41h]
  KIRQL NewIrql[8]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+Fh] BYREF
  int v24; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+1Fh] BYREF
  __int128 v26; // [rsp+C8h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh] BYREF

  result = &retaddr;
  NewIrql[0] = 0;
  if ( IpModuleStatus == 127 )
  {
    if ( (_BYTE)Ipv4Global )
    {
      for ( i = 0LL; ; i = &v25 )
      {
        result = IppGetNextInterface((__int64)&Ipv4Global, i);
        v10 = (__int64)result;
        if ( !result )
          break;
        v25 = result[2];
        *((_BYTE *)result + 412) ^= (*((_BYTE *)result + 412) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)*result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v10 + 392), NewIrql);
        NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(v10, 0LL, 0LL);
        if ( NextSubInterfaceOnInterface )
        {
          v3 = *(_QWORD *)(*((_QWORD *)NextSubInterfaceOnInterface + 5) + 16LL);
          IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
        }
        else
        {
          LOBYTE(v3) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 400));
        KeLowerIrql(NewIrql[0]);
        v23 = 0LL;
        if ( v10 != -608 && *(_DWORD *)(v10 + 624) )
        {
          for ( j = 0LL; (int)IppGetNextAddress((volatile signed __int32 *)v10, j, v10 + 608, &v23) >= 0; j = &v24 )
          {
            v7 = v23;
            if ( dword_1C021A774
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v10 + 412) & 2) != 0)
              && (byte_1C0221746 & 0x10) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)v10,
                *(_QWORD *)(v10 + 48),
                *(_DWORD *)(v10 + 8),
                v3,
                4,
                ***(_DWORD ***)(v23 + 16),
                0,
                0LL,
                *(_DWORD *)(*(_QWORD *)(v10 + 48) + 28LL),
                **(_DWORD **)v10,
                v21,
                *(_DWORD *)(v10 + 56),
                *(_DWORD *)(v10 + 416),
                *(_DWORD *)(v10 + 40) != 0,
                *(_DWORD *)(v10 + 420),
                *(_QWORD *)(v10 + 408),
                *(_DWORD *)(v10 + 1020),
                *(_DWORD *)(v10 + 384),
                *(_DWORD *)(v10 + 1024));
            }
            v24 = ***(_DWORD ***)(v7 + 16);
            IppDereferenceLocalAddress(v7);
          }
        }
        v8 = *(_QWORD **)(v10 + 96);
        for ( k = (_QWORD *)*v8; k != v8; k = (_QWORD *)*k )
        {
          if ( dword_1C021A774
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v10 + 412) & 2) != 0)
            && (byte_1C0221746 & 0x10) != 0 )
          {
            McTemplateK0qqqz_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v4,
              v5,
              *(_DWORD *)(v10 + 8),
              **(_DWORD **)v10,
              2,
              k[2] + 28LL);
          }
        }
        IppDereferenceInterface((PVOID)v10);
      }
    }
    if ( (_BYTE)Ipv6Global )
    {
      for ( m = 0LL; ; m = &v25 )
      {
        result = IppGetNextInterface((__int64)&Ipv6Global, m);
        v20 = (__int64)result;
        if ( !result )
          break;
        v25 = result[2];
        *((_BYTE *)result + 412) ^= (*((_BYTE *)result + 412) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)*result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v20 + 392), NewIrql);
        v12 = IppGetNextSubInterfaceOnInterface(v20, 0LL, 0LL);
        if ( v12 )
        {
          v13 = *(_QWORD *)(*((_QWORD *)v12 + 5) + 16LL);
          IppDereferenceSubInterface((PVOID)v12);
        }
        else
        {
          LOBYTE(v13) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 400));
        KeLowerIrql(NewIrql[0]);
        v23 = 0LL;
        if ( v20 != -608 && *(_DWORD *)(v20 + 624) )
        {
          for ( n = 0LL; (int)IppGetNextAddress((volatile signed __int32 *)v20, n, v20 + 608, &v23) >= 0; n = &v26 )
          {
            v17 = v23;
            if ( dword_1C021A774
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v20 + 412) & 2) != 0)
              && (byte_1C0221746 & 0x10) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)v20,
                *(_QWORD *)(v20 + 48),
                *(_DWORD *)(v20 + 8),
                v13,
                6,
                0,
                *((unsigned __int16 *)off_1C020E010 + 3),
                **(_QWORD **)(v23 + 16),
                *(_DWORD *)(*(_QWORD *)(v20 + 48) + 28LL),
                **(_DWORD **)v20,
                v21,
                *(_DWORD *)(v20 + 56),
                *(_DWORD *)(v20 + 416),
                *(_DWORD *)(v20 + 40) != 0,
                *(_DWORD *)(v20 + 420),
                *(_QWORD *)(v20 + 408),
                *(_DWORD *)(v20 + 1020),
                *(_DWORD *)(v20 + 384),
                *(_DWORD *)(v20 + 1024));
            }
            v26 = *(_OWORD *)**(_QWORD **)(v17 + 16);
            IppDereferenceLocalAddress(v17);
          }
        }
        v18 = *(_QWORD **)(v20 + 96);
        for ( ii = (_QWORD *)*v18; ii != v18; ii = (_QWORD *)*ii )
        {
          if ( dword_1C021A774
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v20 + 412) & 2) != 0)
            && (byte_1C0221746 & 0x10) != 0 )
          {
            McTemplateK0qqqz_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v14,
              v15,
              *(_DWORD *)(v20 + 8),
              **(_DWORD **)v20,
              23,
              ii[2] + 28LL);
          }
        }
        IppDereferenceInterface((PVOID)v20);
      }
    }
  }
  return result;
}
