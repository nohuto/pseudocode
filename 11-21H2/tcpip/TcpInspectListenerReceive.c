/*
 * XREFs of TcpInspectListenerReceive @ 0x1C0010800
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 *     QimInspectCreateEndpoint @ 0x1C0012128 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     Ipv6AddressScope @ 0x1C007F840 (Ipv6AddressScope.c)
 *     InetInspectCleanupEndpoint @ 0x1C008C9D0 (InetInspectCleanupEndpoint.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpDiscardReceive @ 0x1C012EA3C (TcpDiscardReceive.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0154118 (AleAcceptRedirectRecordDereference.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0164CC0 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0164D3C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0164E10 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C016D8C0 (EQoSPolicyFindExactMatch.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C018BBC4 (IppDoesSessionStateIncludeGroupAndSource.c)
 *     Ipv6SitePrefixMatch @ 0x1C018F794 (Ipv6SitePrefixMatch.c)
 */

PKSPIN_LOCK __fastcall TcpInspectListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // r15
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 (__fastcall *v14)(); // rax
  __int64 v15; // r15
  int v16; // eax
  unsigned __int16 v17; // r14
  __int64 v18; // r15
  int Endpoint; // edi
  int v20; // eax
  __int64 v21; // rdi
  PKSPIN_LOCK v22; // r14
  unsigned int v23; // r15d
  int v24; // r15d
  int *v25; // r14
  int v26; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v28; // rax
  PKSPIN_LOCK v29; // r15
  int v30; // r14d
  int *v31; // rdi
  int v32; // eax
  ULONG v33; // eax
  _DWORD *v34; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int16 v38; // r9
  const void *v39; // rdi
  UCHAR v40; // al
  const void *v41; // r9
  __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  int v47; // [rsp+20h] [rbp-E0h]
  int v48; // [rsp+38h] [rbp-C8h]
  int v49; // [rsp+38h] [rbp-C8h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h] BYREF
  __int16 v51; // [rsp+80h] [rbp-80h]
  __int16 v52; // [rsp+82h] [rbp-7Eh]
  __int16 v53; // [rsp+84h] [rbp-7Ch]
  int v54; // [rsp+88h] [rbp-78h]
  _DWORD v55[3]; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v56; // [rsp+98h] [rbp-68h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v59; // [rsp+B0h] [rbp-50h]
  __int64 v60; // [rsp+B8h] [rbp-48h]
  __int128 v61; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+E0h] [rbp-20h]
  PKSPIN_LOCK v64; // [rsp+E8h] [rbp-18h]
  __int16 v65; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v66; // [rsp+F2h] [rbp-Eh]
  __int64 v67; // [rsp+FAh] [rbp-6h]
  __int16 v68; // [rsp+102h] [rbp+2h]
  __int16 v69; // [rsp+104h] [rbp+4h]
  __int16 v70; // [rsp+106h] [rbp+6h]
  __int16 v71; // [rsp+108h] [rbp+8h]
  __int16 v72; // [rsp+10Ah] [rbp+Ah]
  int v73; // [rsp+10Ch] [rbp+Ch]
  __int64 v74; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  __int64 v76; // [rsp+120h] [rbp+20h]
  __int64 v77; // [rsp+128h] [rbp+28h]
  __int64 v78; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  PKSPIN_LOCK v80; // [rsp+158h] [rbp+58h] BYREF
  __int64 v81; // [rsp+160h] [rbp+60h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+168h] [rbp+68h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v83; // [rsp+180h] [rbp+80h] BYREF

  v7 = a6;
  v63 = a5;
  *(_QWORD *)&v55[1] = a6;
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
  v14 = *(__int64 (__fastcall **)())(v12 + 48);
  if ( v14 != IpNlpFilterDatagramBySessionInformation )
  {
    if ( ((unsigned int (__fastcall *)(struct _KDPC_WATCHDOG_INFORMATION *))v14)(&WatchdogInformation) )
      goto LABEL_7;
LABEL_42:
    v37 = *a4;
    v38 = *(_WORD *)(a2 + 2);
    SpinLock = 0LL;
    v39 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(a3, 0, *(_QWORD *)(v37 + 32), v38);
    InetFormatSockAddrAtDispatchLevel(
      *(_WORD *)(a3 + 24),
      0,
      1,
      *(_QWORD *)(*a4 + 24LL),
      *(_DWORD *)(*a4 + 20LL),
      *(_WORD *)a2);
    v40 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
    TcpRecentFailureTrace(v40, v39, v40, v41, *(struct _KPROCESS **)(a1 + 48), -1073741790, 1u, 4u);
    if ( v7 )
      AleAcceptRedirectRecordDereference(v7);
    return SpinLock;
  }
  v15 = *(_QWORD *)(v13 + 32);
  v16 = *(_DWORD *)(v15 + 24);
  if ( v11 )
  {
    v36 = *(_QWORD *)(v15 + 8);
    if ( *(_QWORD *)(v11 + 24) == v36 )
      goto LABEL_7;
    if ( v16 == 3 )
    {
      if ( *(_QWORD *)(v11 + 32) == v36 )
        goto LABEL_7;
      if ( ((*(_BYTE *)(v11 + 44) & 2) != 0 || (*(_BYTE *)(v13 + 16) & 1) == 0)
        && (unsigned __int8)IppDoesSessionStateIncludeGroupAndSource(v11, *(_QWORD *)(v13 + 32), *(_QWORD *)(v13 + 24)) )
      {
LABEL_32:
        if ( *(_BYTE *)(v11 + 48) != 30 )
          goto LABEL_7;
        v42 = *(_QWORD *)(v13 + 24);
        v43 = Ipv6AddressScope(v42);
        if ( v43 <= 5 || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v15 + 8), v42) )
          goto LABEL_7;
      }
    }
    else if ( v16 != 4 || *(char *)(v11 + 44) < 0 )
    {
      goto LABEL_32;
    }
    v7 = *(_QWORD *)&v55[1];
    goto LABEL_42;
  }
  if ( v16 == 3 )
  {
LABEL_44:
    v7 = *(_QWORD *)&v55[1];
    goto LABEL_42;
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
               *(_QWORD *)(a1 + 184),
               0LL,
               0LL,
               (__int64)&SpinLock);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(v18, SpinLock, v17, 6LL);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
      SpinLock = 0LL;
    }
  }
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v81 = 0LL;
    v80 = (PKSPIN_LOCK)a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v80,
      a1,
      (char)&SpinLock,
      16,
      Endpoint >= 0,
      Endpoint);
  }
  if ( Endpoint )
    goto LABEL_44;
  LOBYTE(v48) = 1;
  LOWORD(v47) = *(_WORD *)a2;
  v20 = InetInspectReceiveTcpDatagram(
          a1,
          SpinLock,
          *(unsigned __int16 *)(a3 + 24),
          *(unsigned __int16 *)(a2 + 2),
          v47,
          0LL,
          *a4,
          v48,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v20 != 1 )
  {
    if ( !v20 )
      TcpDiscardReceive(a3, *a4, *(_QWORD *)*a4, 0, 0, -536853246);
    InetInspectCleanupEndpoint(SpinLock);
    v7 = *(_QWORD *)&v55[1];
    goto LABEL_42;
  }
  v21 = *a4;
  v22 = SpinLock;
  v23 = *(unsigned __int8 *)(a2 + 12);
  v53 = *(_WORD *)(a3 + 24);
  v54 = *(_DWORD *)(v21 + 48);
  v51 = *(_WORD *)a2;
  v59 = *(_QWORD *)(v21 + 24);
  v52 = *(_WORD *)(a2 + 2);
  v60 = *(_QWORD *)(v21 + 32);
  v24 = 4 * (v23 >> 4);
  v64 = SpinLock;
  v55[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v58 = 0LL;
  v57 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0;
  v72 = 0;
  v78 = 0LL;
  v61 = 0LL;
  v56 = 0LL;
  v62 = 0LL;
  if ( *((_DWORD *)SpinLock + 163) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02158A8);
      KeLowerIrql(0);
      *((_DWORD *)v22 + 163) = EQoSPolicyEpoch;
      goto LABEL_16;
    }
    _InterlockedDecrement(&dword_1C02158A8);
    QimCaptureSecurityInfoFromAleEndpoint(v22, &v58, &v57, &v56);
    QimInitializePolicyMatchingRequest(&v65, v60, v56);
    v69 = v53;
    v70 = v52;
    v75 = v59;
    v71 = v51;
    v76 = v57;
    v65 = 127;
    v74 = v44;
    v77 = v58;
    v73 = 6;
    EQoSPolicyFindExactMatch(&v65, &v61);
    if ( *((_QWORD *)&v61 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v22 + 79, &LockHandle);
      while ( *((_DWORD *)v22 + 160) )
        ;
      v45 = v62;
      v46 = *((_QWORD *)&v61 + 1);
      *((_DWORD *)v22 + 163) = DWORD2(v62);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v22 + 79, v46, v45) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(0);
        EQoSDereferenceQoSProfile(*((_QWORD *)&v61 + 1));
        EQoSDereferenceQoSFlow(v62);
        goto LABEL_16;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *((_DWORD *)v22 + 163) = DWORD2(v62);
    }
    KeLowerIrql(0);
  }
LABEL_16:
  _InterlockedOr((volatile signed __int32 *)v22 + 162, 0x80u);
  v25 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v26 = *v25;
  if ( *v25 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v28 = v25 + 8;
LABEL_18:
    *v28 = DpcTimeCount;
    goto LABEL_19;
  }
  switch ( v26 )
  {
    case 0:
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
      goto LABEL_18;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v28 = v25 + 4;
      goto LABEL_18;
    case 3:
      ++v25[26];
      v28 = v25 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_18;
  }
LABEL_19:
  v49 = v24;
  v29 = v64;
  v54 = WfpAleAuthorizeAccept(
          v64,
          *(_BYTE *)(v21 + 16) & 1,
          v51,
          v54,
          v49,
          *(_QWORD *)(v21 + 56),
          *(_DWORD *)(v21 + 64),
          *(NET_BUFFER_LIST **)(v21 + 8),
          v63,
          *(__int64 *)&v55[1],
          (__int64)v55);
  if ( v54 < 0 )
  {
    v30 = 0;
    if ( (v55[0] & 0x20000000) != 0 )
      v30 = 3;
  }
  else
  {
    v30 = 1;
  }
  v31 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v32 = *v31;
  if ( *v31 == 1 )
  {
    memset(&v83, 0, sizeof(v83));
    KeQueryDpcWatchdogInformation(&v83);
    v33 = v83.DpcTimeCount;
    v34 = v31 + 8;
  }
  else if ( v32 == 2 )
  {
    v34 = v31 + 4;
    v33 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v32 != 3 )
      goto LABEL_24;
    --v31[26];
    v34 = v31 + 14;
    v33 = MEMORY[0xFFFFF78000000008];
    if ( !v31[26] )
      *v31 = 0;
  }
  v34[2] += v33 - *v34;
LABEL_24:
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v81 = 0LL;
    v80 = v29;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v80,
      a1,
      (char)v29,
      2,
      v30,
      v54);
  }
  v7 = 0LL;
  if ( v30 != 1 )
  {
    if ( v30 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a4 + 8LL) + 140LL) = -1073741790;
    TcpLogPacketDiscard(a3, *a4, 32LL, 3758114051LL);
    InetInspectCleanupEndpoint(SpinLock);
    goto LABEL_42;
  }
  return SpinLock;
}
