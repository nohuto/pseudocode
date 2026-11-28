/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C006EDFC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C006F168 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014AE7C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetReplacePortEndpoint @ 0x1C0058C9C (InetReplacePortEndpoint.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C006EEE8 (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C0140090 (McTemplateK0phqp_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // r14d
  PVOID v4; // rsi
  __int64 CompartmentUnderLock; // r14
  __int64 v6; // rax
  int v7; // edx
  __int16 v8; // cx
  __int64 v9; // rax
  __int64 *CompartmentContext; // rax
  __int16 v11; // cx
  __int64 v12; // rax
  KIRQL v14[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 688);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 186);
  v3 = **(_DWORD **)(a1 + 1120);
  if ( *(_BYTE *)(v1 + 80) == 1 )
  {
    v15 = 0;
    v4 = TcpCompartmentSet;
    v14[0] = 0;
    if ( v3 == 1 )
    {
      CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v15, v14);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v4, v3, 0LL);
      RtlReleaseScalableReadLock((__int64)v4, v15, v14[0]);
    }
    LOBYTE(v6) = InetTryToAcquireWeakReferencePort(
                   **(_QWORD **)(CompartmentUnderLock + 32),
                   *(unsigned __int16 *)(a1 + 112));
    v7 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)v6 << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v7;
    if ( dword_1C021B774 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v6) = *(_BYTE *)(a1 + 814), (v6 & 0x80u) != 0LL) )
      {
        if ( (byte_1C0222706 & 8) != 0 )
        {
          v8 = *(_WORD *)(a1 + 112);
          v9 = *(_QWORD *)(a1 + 688);
          v17 = 0LL;
          v16 = a1;
          LOBYTE(v6) = McTemplateK0phqp_EtwWriteTransfer(
                         (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                         (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
                         (unsigned int)&v16,
                         a1,
                         __ROR2__(v8, 8),
                         (v7 & 0x40000000) != 0,
                         *(_QWORD *)(v9 + 64));
        }
      }
    }
  }
  else
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v3);
    InetReplacePortEndpoint(
      *CompartmentContext,
      *(_WORD *)(a1 + 112),
      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 112LL,
      a1 + 832,
      3u);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222706 & 8) != 0 )
    {
      v11 = *(_WORD *)(a1 + 112);
      v12 = *(_QWORD *)(a1 + 688);
      v17 = 0LL;
      v16 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPLACE_PORT,
        (unsigned int)&v16,
        a1,
        __ROR2__(v11, 8),
        0,
        *(_QWORD *)(v12 + 64));
    }
    v6 = *(_QWORD *)(a1 + 688);
    *(_DWORD *)(*(_QWORD *)(v6 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v6;
}
