/*
 * XREFs of TcpInspectListenerRedirect
 * Callers:
 *     TcpListenerReceive
 * Callees:
 *     __security_check_cookie
 *     AleAcceptRedirectRecordDereference
 *     AleInspectAcceptRequest
 *     IN6ADDR_SETSOCKADDR
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetLookupPortEndpoint
 *     McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     TcpDereferenceListener
 */

char __fastcall TcpInspectListenerRedirect(
        __int64 a1,
        __int64 a2,
        USHORT *a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v9; // rsi
  __int64 v10; // rdx
  USHORT v11; // ax
  __int64 v12; // r12
  USHORT v13; // r13
  __int64 v14; // rdi
  SCOPE_ID v15; // ebx
  _DWORD **v16; // rax
  int v17; // eax
  volatile signed __int32 *v18; // rdi
  char v19; // bl
  volatile signed __int32 **v20; // rax
  int v22; // eax
  CHAR *v23; // r9
  __int16 v24; // bx
  __int64 *CompartmentContext; // rax
  unsigned __int64 v26; // rax
  int v27; // eax
  SCOPE_ID **v28; // rsi
  ADDRESS_FAMILY v29; // cx
  UCHAR v30; // al
  USHORT v31; // [rsp+62h] [rbp-9Eh]
  volatile signed __int32 *v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  IN6_ADDR *addr; // [rsp+80h] [rbp-80h]
  USHORT *v36; // [rsp+88h] [rbp-78h]
  NET_BUFFER_LIST *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  GUID v41; // [rsp+B0h] [rbp-50h] BYREF
  sockaddr v42[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v43[128]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE a[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v39 = a6;
  v9 = 0LL;
  v36 = a3;
  v38 = a2;
  v40 = a1;
  *(_QWORD *)&v41.Data1 = a7;
  v34 = (__int64)a5;
  memset(v42, 0, sizeof(v42));
  v10 = *a5;
  v11 = *a3;
  v12 = 0LL;
  v13 = a3[1];
  v32 = 0LL;
  v14 = *(_QWORD *)(v10 + 32);
  v15.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v10 + 20);
  v31 = v11;
  addr = *(IN6_ADDR **)(v10 + 24);
  v33 = ***(_DWORD ***)(v14 + 8);
  v37 = *(NET_BUFFER_LIST **)(v10 + 8);
  memset(a, 0, sizeof(a));
  memset(v43, 0, sizeof(v43));
  v16 = *(_DWORD ***)(v14 + 16);
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)a, (const IN6_ADDR *)*v16, (SCOPE_ID)v16[1], v13);
  }
  else
  {
    *(_DWORD *)&a[4] = **v16;
    *(_QWORD *)&a[8] = 0LL;
    *(_WORD *)a = 2;
    *(_WORD *)&a[2] = v13;
  }
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)v43, addr, v15, v31);
  }
  else
  {
    *(_WORD *)&v43[2] = v31;
    *(_WORD *)v43 = 2;
    *(_DWORD *)&v43[4] = *(_DWORD *)addr->u.Byte;
    *(_QWORD *)&v43[8] = 0LL;
  }
  v17 = AleInspectAcceptRequest(v38, v33, (__int64)a, v43, v37, v42, (PKSPIN_LOCK *)&v32);
  v18 = v32;
  if ( v17 >= 0 )
  {
    if ( !v32 )
    {
      v19 = 1;
      goto LABEL_8;
    }
    if ( v42[0].sa_family == 23 )
    {
      v22 = *(_DWORD *)&v42[1].sa_data[6];
      v23 = &v42[0].sa_data[6];
    }
    else
    {
      v22 = 0;
      v23 = &v42[0].sa_data[2];
    }
    v12 = InetFindAndReferenceLocalAddressAf(
            a4,
            **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v34 + 32LL) + 8LL),
            0,
            (__int64)v23,
            v22);
    if ( v12 )
    {
      v24 = *(_WORD *)v42[0].sa_data;
      CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                        (KSPIN_LOCK *)TcpCompartmentSet,
                                        ***(_DWORD ***)(*(_QWORD *)(*(_QWORD *)v34 + 32LL) + 8LL));
      v26 = InetLookupPortEndpoint(*CompartmentContext, v24, a4, v12, 2, 0);
      if ( v26 )
      {
        v9 = v26 - 120;
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v26 - 120)) )
        {
          v19 = 1;
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v9 + 8));
          v27 = *(_DWORD *)(v9 + 28);
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 16));
          v18 = v32;
          if ( (v27 & 5) == 5 )
          {
LABEL_28:
            InetDereferenceLocalAddressAf(a4, v12);
            goto LABEL_8;
          }
        }
        else
        {
          v19 = 0;
        }
        if ( v9 )
        {
          if ( v19 )
          {
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v9);
          }
          TcpDereferenceListener(v9);
          v9 = 0LL;
        }
      }
    }
  }
  v19 = 0;
  if ( v18 )
  {
    AleAcceptRedirectRecordDereference(v18);
    v18 = 0LL;
  }
  if ( v12 )
  {
    goto LABEL_28;
  }
LABEL_8:
  v20 = *(volatile signed __int32 ***)&v41.Data1;
  *v39 = v9;
  *v20 = v18;
  if ( (unk_1C022270F & 2) != 0 )
  {
    v28 = (SCOPE_ID **)v34;
    InetFormatLocalSockAddrAtDispatchLevel(a4, 0, *(_QWORD *)(*(_QWORD *)v34 + 32LL), v36[1]);
    InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a4 + 24), 0, 1, *(const IN_ADDR **)&(*v28)[6].0, (*v28)[5], *v36);
    if ( dword_1C021B774 )
    {
      if ( (unk_1C022270F & 2) != 0 )
      {
        v29 = *(_WORD *)(a4 + 24);
        *(_QWORD *)v41.Data4 = 0LL;
        *(_QWORD *)&v41.Data1 = v40;
        v30 = SOCKADDR_SIZE(v29);
        McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v30, &v41);
      }
    }
  }
  return v19;
}
