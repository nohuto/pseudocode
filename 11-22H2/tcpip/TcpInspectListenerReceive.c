/*
 * XREFs of TcpInspectListenerReceive @ 0x1C00A4A20
 * Callers:
 *     TcpSynTcbReceive @ 0x1C008D464 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C006DB14 (QimInspectCreateEndpoint.c)
 *     Ipv6AddressScope @ 0x1C007D9B0 (Ipv6AddressScope.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A3900 (WfpAleAuthorizeAccept.c)
 *     InetInspectCleanupEndpoint @ 0x1C00AC3E0 (InetInspectCleanupEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B775C (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B79BC (EQoSDereferenceQoSFlow.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BDEE0 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00BDFD8 (QimAttachEQoSProfileToQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BEBCC (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BEE08 (EQoSDereferenceQoSProfile.c)
 *     TcpLogPacketDiscard @ 0x1C00C09D4 (TcpLogPacketDiscard.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpDiscardReceive @ 0x1C01518A0 (TcpDiscardReceive.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0163158 (AleAcceptRedirectRecordDereference.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C0198F2C (IppDoesSessionStateIncludeGroupAndSource.c)
 *     Ipv6SitePrefixMatch @ 0x1C019CAEC (Ipv6SitePrefixMatch.c)
 */

PKSPIN_LOCK __fastcall TcpInspectListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // r13
  __int64 *v8; // r15
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 (__fastcall *v14)(__int64 *); // rax
  __int64 v15; // r15
  int v16; // eax
  __int16 v17; // r14
  __int64 v18; // r15
  int Endpoint; // edi
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdi
  PKSPIN_LOCK v23; // r14
  int **v24; // rax
  int *v25; // r14
  int v26; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v28; // rax
  PKSPIN_LOCK v29; // r13
  int v30; // r14d
  int **v31; // rax
  int *v32; // rdi
  int v33; // ecx
  ULONG v34; // eax
  _DWORD *v35; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdi
  UCHAR v44; // al
  __int64 v45; // r9
  __m128i *v46; // rdi
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rdx
  int v50; // ecx
  int v51; // ecx
  int v52[2]; // [rsp+38h] [rbp-C8h]
  int v53[2]; // [rsp+38h] [rbp-C8h]
  KIRQL v54[8]; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h] BYREF
  __int16 v56; // [rsp+80h] [rbp-80h]
  unsigned __int16 v57; // [rsp+82h] [rbp-7Eh]
  int v58[2]; // [rsp+88h] [rbp-78h]
  __int16 v59; // [rsp+90h] [rbp-70h]
  int v60; // [rsp+94h] [rbp-6Ch] BYREF
  int v61; // [rsp+98h] [rbp-68h]
  __int64 v62; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-48h]
  __int64 v66; // [rsp+C0h] [rbp-40h]
  __int128 v67; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v68; // [rsp+D8h] [rbp-28h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  PKSPIN_LOCK v70; // [rsp+F0h] [rbp-10h]
  __int16 v71; // [rsp+100h] [rbp+0h] BYREF
  __int64 v72; // [rsp+102h] [rbp+2h]
  __int64 v73; // [rsp+10Ah] [rbp+Ah]
  __int16 v74; // [rsp+112h] [rbp+12h]
  __int16 v75; // [rsp+114h] [rbp+14h]
  unsigned __int16 v76; // [rsp+116h] [rbp+16h]
  __int16 v77; // [rsp+118h] [rbp+18h]
  __int16 v78; // [rsp+11Ah] [rbp+1Ah]
  int v79; // [rsp+11Ch] [rbp+1Ch]
  __int64 v80; // [rsp+120h] [rbp+20h]
  __int64 v81; // [rsp+128h] [rbp+28h]
  __int64 v82; // [rsp+130h] [rbp+30h]
  __int64 v83; // [rsp+138h] [rbp+38h]
  __int64 v84; // [rsp+140h] [rbp+40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  __int64 v86; // [rsp+168h] [rbp+68h] BYREF
  __int64 v87; // [rsp+170h] [rbp+70h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+178h] [rbp+78h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v89; // [rsp+190h] [rbp+90h] BYREF

  v7 = a6;
  v8 = a4;
  *(_QWORD *)v58 = a4;
  v69 = a5;
  SpinLock = 0LL;
  if ( *(_QWORD *)(a1 + 40) == a3 )
  {
    v11 = *(_QWORD *)(a1 + 272);
  }
  else if ( a3 == *(_QWORD *)(a1 + 296) )
  {
    v11 = *(_QWORD *)(a1 + 288);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(a3 + 48);
  v13 = *a4;
  *(_QWORD *)&WatchdogInformation.DpcTimeLimit = v11;
  *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = v13;
  v14 = *(__int64 (__fastcall **)(__int64 *))(v12 + 48);
  if ( v14 != IpNlpFilterDatagramBySessionInformation )
  {
    if ( (unsigned int)v14((__int64 *)&WatchdogInformation) )
      goto LABEL_7;
    goto LABEL_50;
  }
  v15 = *(_QWORD *)(v13 + 32);
  v16 = *(_DWORD *)(v15 + 24);
  if ( !v11 )
  {
    if ( v16 != 3 )
      goto LABEL_7;
    v8 = a4;
LABEL_50:
    v41 = *v8;
    v42 = *(unsigned __int16 *)(a2 + 2);
    SpinLock = 0LL;
    v43 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0LL, *(_QWORD *)(v41 + 32), v42);
    InetFormatSockAddrAtDispatchLevel(
      *(unsigned __int16 *)(a3 + 24),
      0,
      1,
      *(_QWORD *)(*v8 + 24),
      *(_DWORD *)(*v8 + 20),
      *(_WORD *)a2);
    v44 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
    TcpRecentFailureTrace(v44, v43, v44, v45, *(_QWORD *)(a1 + 48));
    if ( v7 )
      AleAcceptRedirectRecordDereference(v7);
    return SpinLock;
  }
  v37 = *(_QWORD *)(v15 + 8);
  if ( *(_QWORD *)(v11 + 24) == v37 )
    goto LABEL_7;
  if ( v16 == 3 )
  {
    if ( *(_QWORD *)(v11 + 32) == v37 )
      goto LABEL_7;
    if ( (*(_BYTE *)(v11 + 44) & 2) == 0 && (*(_BYTE *)(v13 + 16) & 1) != 0 )
      goto LABEL_59;
    if ( !(unsigned __int8)IppDoesSessionStateIncludeGroupAndSource(v11, *(_QWORD *)(v13 + 32), *(_QWORD *)(v13 + 24)) )
    {
      v8 = *(__int64 **)v58;
      goto LABEL_50;
    }
  }
  else if ( v16 == 4 && *(char *)(v11 + 44) >= 0 )
  {
LABEL_59:
    v8 = a4;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v11 + 48) == 30 )
  {
    v46 = *(__m128i **)(v13 + 24);
    v47 = Ipv6AddressScope(v46);
    if ( v47 > 5 && !(unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v15 + 8), v46) )
    {
      v8 = *(__int64 **)v58;
      goto LABEL_50;
    }
  }
LABEL_7:
  v17 = *(_WORD *)(a3 + 24);
  v18 = *(_QWORD *)(a1 + 80);
  Endpoint = WfpAleEndpointCreationHandler(
               v18,
               v17,
               1,
               6,
               *(_QWORD *)(a1 + 48),
               *(struct _KTHREAD **)(a1 + 184),
               0LL,
               0LL,
               &SpinLock);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(v18, (__int64)SpinLock, v17, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(SpinLock, v20);
      WfpAleEndpointTeardownHandler(SpinLock);
      SpinLock = 0LL;
    }
  }
  if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
  {
    v52[0] = Endpoint;
    v87 = 0LL;
    v86 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v86,
      a1,
      (char)&SpinLock,
      16,
      Endpoint >= 0,
      *(_QWORD *)v52);
  }
  v8 = *(__int64 **)v58;
  if ( Endpoint )
    goto LABEL_50;
  v21 = InetInspectReceiveTcpDatagram(
          a1,
          (__int64)SpinLock,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          **(_QWORD **)v58,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v21 != 1 )
  {
    if ( !v21 )
      TcpDiscardReceive(a3, *v8, *(_QWORD *)*v8, 0, 0, -536853246);
    goto LABEL_49;
  }
  v22 = *v8;
  v23 = SpinLock;
  v59 = *(_WORD *)(a3 + 24);
  v61 = 4 * (*(unsigned __int8 *)(a2 + 12) >> 4);
  v58[0] = *(_DWORD *)(v22 + 48);
  v56 = *(_WORD *)a2;
  v65 = *(_QWORD *)(v22 + 24);
  v57 = *(_WORD *)(a2 + 2);
  v66 = *(_QWORD *)(v22 + 32);
  v70 = SpinLock;
  v60 = 0;
  v54[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v64 = 0LL;
  v63 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0;
  v78 = 0;
  v84 = 0LL;
  v67 = 0LL;
  v62 = 0LL;
  v68 = 0LL;
  if ( *((_DWORD *)SpinLock + 163) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v54);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C021DF38);
      KeLowerIrql(v54[0]);
      *((_DWORD *)v23 + 163) = EQoSPolicyEpoch;
      goto LABEL_14;
    }
    _InterlockedDecrement(&dword_1C021DF38);
    QimCaptureSecurityInfoFromAleEndpoint(v23, &v64, &v63, &v62);
    QimInitializePolicyMatchingRequest(&v71, v66, v62);
    v75 = v59;
    v76 = v57;
    v81 = v65;
    v77 = v56;
    v82 = v63;
    v71 = 127;
    v80 = v38;
    v83 = v64;
    v79 = 6;
    EQoSPolicyFindExactMatch(&v71, &v67);
    if ( *((_QWORD *)&v67 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 79, &LockHandle);
      while ( *((_DWORD *)v23 + 160) )
        ;
      v39 = v68;
      v40 = *((_QWORD *)&v67 + 1);
      *((_DWORD *)v23 + 163) = DWORD2(v68);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v23 + 79, v40, v39) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v54[0]);
        EQoSDereferenceQoSProfile(*((_QWORD *)&v67 + 1), v48);
        EQoSDereferenceQoSFlow(v68, v49);
        goto LABEL_14;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *((_DWORD *)v23 + 163) = DWORD2(v68);
    }
    KeLowerIrql(v54[0]);
  }
LABEL_14:
  _InterlockedOr((volatile signed __int32 *)v23 + 162, 0x80u);
  v24 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v25 = *v24;
  v26 = **v24;
  if ( v26 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v28 = v25 + 8;
LABEL_16:
    *v28 = DpcTimeCount;
    goto LABEL_17;
  }
  if ( !v26 )
  {
    *v25 = 3;
    v28 = v25 + 14;
    *(_OWORD *)(v25 + 14) = 0LL;
    *(_OWORD *)(v25 + 18) = 0LL;
    *(_OWORD *)(v25 + 22) = 0LL;
    *(_OWORD *)(v25 + 2) = 0LL;
    *(_OWORD *)(v25 + 6) = 0LL;
    *(_OWORD *)(v25 + 10) = 0LL;
    v25[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_16;
  }
  v50 = v26 - 2;
  if ( !v50 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v28 = v25 + 4;
    goto LABEL_16;
  }
  if ( v50 == 1 )
  {
    ++v25[26];
    v28 = v25 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_16;
  }
LABEL_17:
  v29 = v70;
  v58[0] = WfpAleAuthorizeAccept(
             v70,
             v66,
             v57,
             v65,
             *(_BYTE *)(v22 + 16) & 1,
             v56,
             v58[0],
             v61,
             *(unsigned int ***)(v22 + 56),
             *(_DWORD *)(v22 + 64),
             *(NET_BUFFER_LIST **)(v22 + 8),
             v69,
             a6,
             &v60);
  if ( v58[0] < 0 )
  {
    v30 = 0;
    if ( (v60 & 0x20000000) != 0 )
      v30 = 3;
  }
  else
  {
    v30 = 1;
  }
  v31 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v32 = *v31;
  v33 = **v31;
  if ( v33 == 1 )
  {
    memset(&v89, 0, sizeof(v89));
    KeQueryDpcWatchdogInformation(&v89);
    v34 = v89.DpcTimeCount;
    v35 = v32 + 8;
  }
  else
  {
    v51 = v33 - 2;
    if ( v51 )
    {
      if ( v51 != 1 )
        goto LABEL_22;
      --v32[26];
      v35 = v32 + 14;
      v34 = MEMORY[0xFFFFF78000000008];
      if ( !v32[26] )
        *v32 = 0;
    }
    else
    {
      v35 = v32 + 4;
      v34 = MEMORY[0xFFFFF78000000008];
    }
  }
  v35[2] += v34 - *v35;
LABEL_22:
  if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
  {
    v53[0] = v58[0];
    v87 = 0LL;
    v86 = (__int64)v29;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v86,
      a1,
      (char)v29,
      2,
      v30,
      *(_QWORD *)v53);
  }
  v7 = 0LL;
  if ( v30 != 1 )
  {
    if ( v30 == 3 )
      *(_DWORD *)(*(_QWORD *)(*v8 + 8) + 140LL) = -1073741790;
    TcpLogPacketDiscard(a3, *v8, 32LL, 3758114051LL);
LABEL_49:
    InetInspectCleanupEndpoint(SpinLock);
    goto LABEL_50;
  }
  return SpinLock;
}
