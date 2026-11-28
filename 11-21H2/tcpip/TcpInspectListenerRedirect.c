/*
 * XREFs of TcpInspectListenerRedirect @ 0x1C0012900
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     AleInspectAcceptRequest @ 0x1C0012B24 (AleInspectAcceptRequest.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0064358 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0066650 (InetFindAndReferenceLocalAddressAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     InetLookupPortEndpoint @ 0x1C00B41B0 (InetLookupPortEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer @ 0x1C012DC14 (McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0154118 (AleAcceptRedirectRecordDereference.c)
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
  __int16 v11; // r13
  __int64 v12; // r12
  char v13; // r14
  int v14; // ebx
  __int16 v15; // ax
  __int64 v16; // rdi
  __int64 v17; // rcx
  int v18; // eax
  __int128 *v19; // rdx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // r13
  char v23; // di
  __int64 *v24; // r12
  _QWORD *v25; // rax
  __int128 v27; // xmm0
  __int16 v28; // r11
  __int128 v29; // xmm0
  int v30; // eax
  _DWORD *v31; // r9
  _QWORD *CompartmentContext; // rax
  __int64 v33; // rax
  int v34; // eax
  __int16 *v35; // rsi
  __int64 v36; // rbx
  ADDRESS_FAMILY v37; // cx
  UCHAR v38; // al
  int v39; // r9d
  __int64 v40; // r10
  __int16 v41; // [rsp+60h] [rbp-A0h]
  char v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  __int128 *v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  __int64 v48; // [rsp+90h] [rbp-70h]
  __int64 *v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  _QWORD v52[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v53; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v54; // [rsp+C2h] [rbp-3Eh]
  int v55; // [rsp+C4h] [rbp-3Ch]
  _BYTE v56[120]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v57; // [rsp+140h] [rbp+40h] BYREF
  __int16 v58; // [rsp+142h] [rbp+42h]
  int v59; // [rsp+144h] [rbp+44h]
  _BYTE v60[120]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v61[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v49 = a6;
  v9 = 0LL;
  v52[0] = a3;
  v48 = a2;
  v51 = a1;
  v50 = a7;
  v45 = (__int64)a5;
  memset(v61, 0, sizeof(v61));
  v10 = *a5;
  v11 = *a3;
  v12 = 0LL;
  v43 = 0LL;
  v13 = 0;
  v14 = *(_DWORD *)(v10 + 20);
  v46 = *(__int128 **)(v10 + 24);
  v15 = a3[1];
  v16 = *(_QWORD *)(v10 + 32);
  v41 = v15;
  v44 = ***(_DWORD ***)(v16 + 8);
  v47 = *(_QWORD *)(v10 + 8);
  memset(v60, 0, sizeof(v60));
  memset(v56, 0, sizeof(v56));
  v17 = *(_QWORD *)(v16 + 16);
  v18 = *(_DWORD *)(v17 + 8);
  v19 = *(__int128 **)v17;
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    v59 = 0;
    v58 = v41;
    v57 = 23;
    v27 = *v19;
    *(_DWORD *)&v60[16] = v18;
    *(_OWORD *)v60 = v27;
    IN6_UNCANONICALIZE_SCOPE_ID(v60, &v60[16]);
    v55 = 0;
    v53 = v28;
    v54 = v11;
    v29 = *v46;
    *(_DWORD *)&v56[16] = v14;
    *(_OWORD *)v56 = v29;
    IN6_UNCANONICALIZE_SCOPE_ID(v56, &v56[16]);
  }
  else
  {
    v59 = *(_DWORD *)v19;
    *(_QWORD *)v60 = 0LL;
    v57 = 2;
    v58 = v41;
    v53 = 2;
    v55 = *(_DWORD *)v46;
    *(_QWORD *)v56 = 0LL;
    v54 = v11;
  }
  v20 = AleInspectAcceptRequest(v48, v44, (unsigned int)&v57, (unsigned int)&v53, v47, (__int64)v61, (__int64)&v43);
  v21 = v43;
  v42 = v43 != 0;
  if ( v20 < 0 )
  {
    v22 = v45;
    v13 = 1;
  }
  else
  {
    if ( !v43 )
    {
      v22 = v45;
      v23 = 1;
      v13 = 2;
      goto LABEL_6;
    }
    if ( LOWORD(v61[0]) == 23 )
    {
      v30 = v61[6];
      v31 = &v61[2];
    }
    else
    {
      v30 = 0;
      v31 = &v61[1];
    }
    v22 = v45;
    v12 = InetFindAndReferenceLocalAddressAf(
            a4,
            **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v45 + 32LL) + 8LL),
            0,
            (_DWORD)v31,
            v30);
    if ( v12 )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                       TcpCompartmentSet,
                                       ***(unsigned int ***)(*(_QWORD *)(*(_QWORD *)v22 + 32LL) + 8LL));
      v33 = InetLookupPortEndpoint(*CompartmentContext, HIWORD(v61[0]), a4, v12, 2, 0);
      if ( v33 )
      {
        v9 = v33 - 120;
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v33 - 120)) )
        {
          v23 = 1;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
          v34 = *(_DWORD *)(v9 + 28);
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 16));
          v21 = v43;
          if ( (v34 & 5) == 5 )
          {
LABEL_28:
            InetDereferenceLocalAddressAf(a4, v12);
            goto LABEL_6;
          }
          v13 = 6;
        }
        else
        {
          v23 = 0;
          v13 = 5;
        }
        if ( v9 )
        {
          if ( v23 )
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v9);
          TcpDereferenceListener(v9);
          v9 = 0LL;
        }
      }
      else
      {
        v13 = 4;
      }
    }
    else
    {
      v13 = 3;
    }
  }
  if ( v21 )
  {
    AleAcceptRedirectRecordDereference(v21);
    v21 = 0LL;
  }
  v23 = 0;
  if ( v12 )
    goto LABEL_28;
LABEL_6:
  v24 = v49;
  v25 = (_QWORD *)v50;
  *v49 = v9;
  *v25 = v21;
  if ( (byte_1C021908F & 2) != 0 )
  {
    v35 = (__int16 *)v52[0];
    v36 = InetFormatLocalSockAddrAtDispatchLevel(a4, 0, *(_QWORD *)(*(_QWORD *)v22 + 32LL), *(_WORD *)(v52[0] + 2LL));
    InetFormatSockAddrAtDispatchLevel(
      *(_WORD *)(a4 + 24),
      0,
      1,
      *(_QWORD *)(*(_QWORD *)v22 + 24LL),
      *(_DWORD *)(*(_QWORD *)v22 + 20LL),
      *v35);
    if ( dword_1C02117B4 )
    {
      if ( (byte_1C021908F & 2) != 0 )
      {
        v37 = *(_WORD *)(a4 + 24);
        v52[1] = 0LL;
        v52[0] = v51;
        v38 = SOCKADDR_SIZE(v37);
        McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v38,
          (unsigned int)v52,
          v39,
          *v24,
          v23,
          v42,
          v13,
          v38,
          v36,
          v40,
          (__int64)v61);
      }
    }
  }
  return v23;
}
