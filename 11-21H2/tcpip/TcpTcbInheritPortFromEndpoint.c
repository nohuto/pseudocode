/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C0138F18
 * Callers:
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetTryToAcquireWeakReferencePort @ 0x1C0066CAC (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     InetReplacePortEndpoint @ 0x1C00ACE6C (InetReplacePortEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  bool v3; // zf
  unsigned int v4; // edx
  __int64 *CompartmentContext; // rax
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int16 v8; // cx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int16 v11; // cx
  __int64 v12; // rax
  __int16 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+28h] [rbp-40h]
  int v17; // [rsp+28h] [rbp-40h]
  GUID v18; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 584);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 186);
  v3 = *(_BYTE *)(v1 + 80) == 1;
  v4 = **(_DWORD **)(a1 + 1088);
  if ( v3 )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v4);
    LOBYTE(v6) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    v7 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ ((unsigned __int8)v6 << 30)) & 0x40000000;
    *(_DWORD *)(a1 + 116) = v7;
    if ( dword_1C02117B4 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v6) = *(_BYTE *)(a1 + 710), (v6 & 0x80u) != 0LL) )
      {
        if ( (byte_1C0219086 & 8) != 0 )
        {
          v8 = *(_WORD *)(a1 + 112);
          v9 = *(_QWORD *)(a1 + 584);
          *(_QWORD *)v18.Data4 = 0LL;
          *(_QWORD *)&v18.Data1 = a1;
          v16 = (v7 >> 30) & 1;
          v14 = __ROR2__(v8, 8);
          LOBYTE(v6) = McTemplateK0phqp_EtwWriteTransfer(
                         MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCP_ACQUIRE_WEAKREF_PORT,
                         &v18,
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
    v10 = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v4);
    InetReplacePortEndpoint(*v10, *(_WORD *)(a1 + 112), *(_QWORD *)(*(_QWORD *)(a1 + 584) + 64LL) + 112LL, a1 + 728, 3u);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219086 & 8) != 0 )
    {
      v11 = *(_WORD *)(a1 + 112);
      v12 = *(_QWORD *)(a1 + 584);
      *(_QWORD *)v18.Data4 = 0LL;
      *(_QWORD *)&v18.Data1 = a1;
      v17 = 0;
      LOWORD(v15) = __ROR2__(v11, 8);
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPLACE_PORT,
        &v18,
        a1,
        v15,
        v17,
        *(_QWORD *)(v12 + 64));
    }
    v6 = *(_QWORD *)(a1 + 584);
    *(_DWORD *)(*(_QWORD *)(v6 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v6;
}
