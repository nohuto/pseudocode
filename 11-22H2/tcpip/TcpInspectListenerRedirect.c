/*
 * XREFs of TcpInspectListenerRedirect @ 0x1C00A5030
 * Callers:
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C004B364 (InetFindAndReferenceLocalAddressAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     TcpDereferenceListener @ 0x1C0058BF0 (TcpDereferenceListener.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     AleInspectAcceptRequest @ 0x1C00A5248 (AleInspectAcceptRequest.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C00AB86C (IN6ADDR_SETSOCKADDR.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetLookupPortEndpoint @ 0x1C013ECD4 (InetLookupPortEndpoint.c)
 *     McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer @ 0x1C01515CC (McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0163158 (AleAcceptRedirectRecordDereference.c)
 */

char __fastcall TcpInspectListenerRedirect(
        __int64 a1,
        __int64 a2,
        __int16 *a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  __int64 v12; // r12
  unsigned __int16 v13; // r13
  char v14; // r14
  __int64 v15; // rdi
  unsigned int v16; // ebx
  _DWORD **v17; // rax
  int v18; // eax
  __int64 v19; // rdi
  char v20; // r13
  char v21; // bl
  __int64 *v22; // r12
  _QWORD *v23; // rax
  int v25; // eax
  _DWORD *v26; // r9
  unsigned __int16 v27; // bx
  _QWORD *CompartmentContext; // rax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rsi
  __int64 v32; // rdi
  ADDRESS_FAMILY v33; // cx
  UCHAR v34; // al
  int v35; // r9d
  __int64 v36; // r10
  unsigned __int16 v37; // [rsp+62h] [rbp-9Eh]
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  _DWORD *v41; // [rsp+80h] [rbp-80h]
  __int16 *v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  __int64 *v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  _QWORD v47[2]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v48[32]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v49[16]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v50[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  v45 = a6;
  v9 = 0LL;
  v42 = a3;
  v44 = a2;
  v46 = a1;
  v47[0] = a7;
  v40 = (__int64)a5;
  memset(v48, 0, sizeof(v48));
  v10 = *a5;
  v11 = *a3;
  v12 = 0LL;
  v13 = a3[1];
  v14 = 0;
  v38 = 0LL;
  v15 = *(_QWORD *)(v10 + 32);
  v16 = *(_DWORD *)(v10 + 20);
  v37 = v11;
  v41 = *(_DWORD **)(v10 + 24);
  v39 = ***(_DWORD ***)(v15 + 8);
  v43 = *(_QWORD *)(v10 + 8);
  memset(v50, 0, sizeof(v50));
  memset(v49, 0, sizeof(v49));
  v17 = *(_DWORD ***)(v15 + 16);
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR(v50, *v17, *((unsigned int *)v17 + 2), v13);
  }
  else
  {
    HIDWORD(v50[0]) = **v17;
    v50[1] = 0LL;
    LOWORD(v50[0]) = 2;
    WORD1(v50[0]) = v13;
  }
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR(v49, v41, v16, v37);
  }
  else
  {
    WORD1(v49[0]) = v37;
    LOWORD(v49[0]) = 2;
    HIDWORD(v49[0]) = *v41;
    v49[1] = 0LL;
  }
  v18 = AleInspectAcceptRequest(v44, v39, (unsigned int)v50, (unsigned int)v49, v43, (__int64)v48, (__int64)&v38);
  v19 = v38;
  v20 = v38 != 0;
  if ( v18 < 0 )
  {
    v14 = 1;
  }
  else
  {
    if ( !v38 )
    {
      v21 = 1;
      v14 = 2;
      goto LABEL_8;
    }
    if ( LOWORD(v48[0]) == 23 )
    {
      v25 = v48[6];
      v26 = &v48[2];
    }
    else
    {
      v25 = 0;
      v26 = &v48[1];
    }
    v12 = InetFindAndReferenceLocalAddressAf(
            a4,
            **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v40 + 32LL) + 8LL),
            0,
            (__int64)v26,
            v25);
    if ( v12 )
    {
      v27 = HIWORD(v48[0]);
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                       (KSPIN_LOCK *)TcpCompartmentSet,
                                       ***(_DWORD ***)(*(_QWORD *)(*(_QWORD *)v40 + 32LL) + 8LL));
      v29 = InetLookupPortEndpoint(*CompartmentContext, v27, a4, v12, 2, 0);
      if ( v29 )
      {
        v9 = v29 - 120;
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v29 - 120)) )
        {
          v21 = 1;
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v9 + 8));
          v30 = *(_DWORD *)(v9 + 28);
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 16));
          v19 = v38;
          if ( (v30 & 5) == 5 )
          {
LABEL_31:
            InetDereferenceLocalAddressAf(a4, v12);
            goto LABEL_8;
          }
          v14 = 6;
        }
        else
        {
          v21 = 0;
          v14 = 5;
        }
        if ( v9 )
        {
          if ( v21 )
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v9);
          TcpDereferenceListener(v9);
          v9 = 0LL;
        }
      }
      else
      {
        v14 = 4;
      }
    }
    else
    {
      v14 = 3;
    }
  }
  v21 = 0;
  if ( v19 )
  {
    AleAcceptRedirectRecordDereference(v19);
    v19 = 0LL;
  }
  if ( v12 )
    goto LABEL_31;
LABEL_8:
  v22 = v45;
  v23 = (_QWORD *)v47[0];
  *v45 = v9;
  *v23 = v19;
  if ( (byte_1C022174F & 2) != 0 )
  {
    v31 = v40;
    v32 = InetFormatLocalSockAddrAtDispatchLevel(a4, 0LL, *(_QWORD *)(*(_QWORD *)v40 + 32LL), (unsigned __int16)v42[1]);
    InetFormatSockAddrAtDispatchLevel(
      *(unsigned __int16 *)(a4 + 24),
      0,
      1,
      *(_QWORD *)(*(_QWORD *)v31 + 24LL),
      *(_DWORD *)(*(_QWORD *)v31 + 20LL),
      *v42);
    if ( dword_1C021A774 )
    {
      if ( (byte_1C022174F & 2) != 0 )
      {
        v33 = *(_WORD *)(a4 + 24);
        v47[1] = 0LL;
        v47[0] = v46;
        v34 = SOCKADDR_SIZE(v33);
        McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v34,
          (unsigned int)v47,
          v35,
          *v22,
          v21,
          v20,
          v14,
          v34,
          v32,
          v36,
          (__int64)v48);
      }
    }
  }
  return v21;
}
