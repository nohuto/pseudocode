/*
 * XREFs of TcpTcbInheritPortFromEndpoint
 * Callers:
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPorts
 * Callees:
 *     __security_check_cookie
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetReplacePortEndpoint
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // r14d
  PVOID v4; // rsi
  volatile signed __int32 *CompartmentUnderLock; // r14
  __int64 v6; // rax
  unsigned int v7; // edx
  __int16 v8; // cx
  __int64 v9; // rax
  __int64 *CompartmentContext; // rax
  __int16 v11; // cx
  __int64 v12; // rax
  __int16 v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+20h] [rbp-40h]
  int v16; // [rsp+28h] [rbp-38h]
  int v17; // [rsp+28h] [rbp-38h]
  KIRQL v18[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-1Ch] BYREF
  GUID v20; // [rsp+48h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 688);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 186);
  v3 = **(_DWORD **)(a1 + 1120);
  if ( *(_BYTE *)(v1 + 80) == 1 )
  {
    v19 = 0;
    v4 = TcpCompartmentSet;
    v18[0] = 0;
    if ( v3 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v19, v18);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v4, v3, 0);
      RtlReleaseScalableReadLock((__int64)v4, v19, v18[0]);
    }
    LOBYTE(v6) = InetTryToAcquireWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *(_WORD *)(a1 + 112));
    v7 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)v6 << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v7;
    if ( dword_1C021B774 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v6) = *(_BYTE *)(a1 + 814), (v6 & 0x80u) != 0LL) )
      {
        if ( (unk_1C0222706 & 8) != 0 )
        {
          v8 = *(_WORD *)(a1 + 112);
          v9 = *(_QWORD *)(a1 + 688);
          *(_QWORD *)v20.Data4 = 0LL;
          *(_QWORD *)&v20.Data1 = a1;
          v16 = (v7 >> 30) & 1;
          v14 = __ROR2__(v8, 8);
          LOBYTE(v6) = McTemplateK0phqp_EtwWriteTransfer(
                         MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCP_ACQUIRE_WEAKREF_PORT,
                         &v20,
                         a1,
                         v14,
                         v16,
                         *(_QWORD *)(v9 + 64));
        }
      }
    }
  }
  else
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v3);
    InetReplacePortEndpoint(
      *CompartmentContext,
      *(_WORD *)(a1 + 112),
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 112LL,
      a1 + 832,
      3u);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222706 & 8) != 0 )
    {
      v11 = *(_WORD *)(a1 + 112);
      v12 = *(_QWORD *)(a1 + 688);
      *(_QWORD *)v20.Data4 = 0LL;
      *(_QWORD *)&v20.Data1 = a1;
      v17 = 0;
      LOWORD(v15) = __ROR2__(v11, 8);
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPLACE_PORT,
        &v20,
        a1,
        v15,
        v17,
        *(_QWORD *)(v12 + 64));
    }
    v6 = *(_QWORD *)(a1 + 688);
    *(_DWORD *)(*(_QWORD *)(v6 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v6;
}
