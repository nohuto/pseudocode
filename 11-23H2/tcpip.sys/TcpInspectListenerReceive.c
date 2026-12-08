/*
 * XREFs of TcpInspectListenerReceive
 * Callers:
 *     TcpListenerReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcceptRedirectRecordDereference
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectCleanupEndpoint
 *     InetInspectReceiveTcpDatagram
 *     IppDoesSessionStateIncludeGroupAndSource
 *     Ipv6AddressScope
 *     Ipv6SitePrefixMatch
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     QimAttachEQoSProfileToQimContext
 *     QimCaptureSecurityInfoFromAleEndpoint
 *     QimInitializePolicyMatchingRequest
 *     QimInspectCreateEndpoint
 *     RtlAcquireReadLock
 *     SOCKADDR_SIZE
 *     TcpDiscardReceive
 *     TcpLogPacketDiscard
 *     TcpRecentFailureTrace
 *     WfpAleAuthorizeAccept
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

PKSPIN_LOCK __fastcall TcpInspectListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        SCOPE_ID **a4,
        __int64 a5,
        volatile signed __int32 *a6)
{
  volatile signed __int32 *v7; // r13
  SCOPE_ID **v8; // r15
  __int64 v11; // rdi
  __int64 v12; // rax
  SCOPE_ID *v13; // r14
  __int64 (__fastcall *v14)(); // rax
  __int64 v15; // r15
  int v16; // eax
  __int16 v17; // r14
  __int64 v18; // r15
  int Endpoint; // edi
  int v20; // eax
  __int64 v21; // rdi
  PKSPIN_LOCK v22; // r14
  int **v23; // rax
  int *v24; // r14
  int v25; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v27; // rax
  PKSPIN_LOCK v28; // r13
  int v29; // r14d
  int **v30; // rax
  int *v31; // rdi
  int v32; // ecx
  ULONG LowPart; // eax
  _DWORD *v34; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  SCOPE_ID *v40; // r8
  USHORT v41; // r9
  char *v42; // rdi
  UCHAR v43; // al
  const void *v44; // r9
  char *v45; // rdi
  int v46; // ecx
  int v47; // ecx
  __int16 v48[4]; // [rsp+28h] [rbp-D8h]
  __int16 v49[4]; // [rsp+28h] [rbp-D8h]
  int v50[2]; // [rsp+30h] [rbp-D0h]
  int v51[2]; // [rsp+30h] [rbp-D0h]
  int v52[2]; // [rsp+38h] [rbp-C8h]
  int v53[2]; // [rsp+38h] [rbp-C8h]
  KIRQL v54[8]; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v56; // [rsp+80h] [rbp-80h]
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
  unsigned __int16 v77; // [rsp+118h] [rbp+18h]
  __int16 v78; // [rsp+11Ah] [rbp+1Ah]
  int v79; // [rsp+11Ch] [rbp+1Ch]
  __int64 v80; // [rsp+120h] [rbp+20h]
  __int64 v81; // [rsp+128h] [rbp+28h]
  __int64 v82; // [rsp+130h] [rbp+30h]
  __int64 v83; // [rsp+138h] [rbp+38h]
  __int64 v84; // [rsp+140h] [rbp+40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  GUID v86; // [rsp+168h] [rbp+68h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+178h] [rbp+78h] BYREF
  _KDPC_WATCHDOG_INFORMATION v88; // [rsp+190h] [rbp+90h] BYREF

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
  v14 = *(__int64 (__fastcall **)())(v12 + 48);
  if ( v14 != IpNlpFilterDatagramBySessionInformation )
  {
    if ( ((unsigned int (__fastcall *)(_KDPC_WATCHDOG_INFORMATION *))v14)(&WatchdogInformation) )
    {
      goto LABEL_7;
    }
    goto LABEL_50;
  }
  v15 = *(_QWORD *)&v13[8].0;
  v16 = *(_DWORD *)(v15 + 24);
  if ( !v11 )
  {
    if ( v16 != 3 )
    {
      goto LABEL_7;
    }
    v8 = a4;
LABEL_50:
    v40 = *v8;
    v41 = *(_WORD *)(a2 + 2);
    SpinLock = 0LL;
    v42 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0, *(_QWORD *)&v40[8].0, v41);
    InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a3 + 24), 0, 1, *(const IN_ADDR **)&(*v8)[6].0, (*v8)[5], *(_WORD *)a2);
    v43 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
    TcpRecentFailureTrace(v43, v42, v43, v44, *(_KPROCESS **)(a1 + 48), -1073741790, 1u, 4u);
    if ( v7 )
    {
      AleAcceptRedirectRecordDereference(v7);
    }
    return SpinLock;
  }
  v36 = *(_QWORD *)(v15 + 8);
  if ( *(_QWORD *)(v11 + 24) == v36 )
  {
    goto LABEL_7;
  }
  if ( v16 == 3 )
  {
    if ( *(_QWORD *)(v11 + 32) == v36 )
    {
      goto LABEL_7;
    }
    if ( (*(_BYTE *)(v11 + 44) & 2) == 0 && (*(_BYTE *)&v13[4].0 & 1) != 0 )
    {
      goto LABEL_59;
    }
    if ( !IppDoesSessionStateIncludeGroupAndSource(v11, *(_QWORD *)&v13[8].0, *(const void **)&v13[6].0) )
    {
      v8 = *(SCOPE_ID ***)v58;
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
    v45 = *(char **)&v13[6].0;
    if ( Ipv6AddressScope(*(const UCHAR **)&v13[6].0) > ScopeLevelSite
      && !(unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v15 + 8), v45) )
    {
      v8 = *(SCOPE_ID ***)v58;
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
               *(_KPROCESS **)(a1 + 48),
               *(struct _KTHREAD **)(a1 + 184),
               0LL,
               0LL,
               &SpinLock);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(v18, (__int64)SpinLock, v17, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin((__int64)SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
      SpinLock = 0LL;
    }
  }
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v52[0] = Endpoint;
    *(_QWORD *)v86.Data4 = 0LL;
    *(_QWORD *)&v86.Data1 = a1;
    v50[0] = Endpoint >= 0;
    *(_DWORD *)v48 = 16;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v86,
      a1,
      &SpinLock,
      *(_QWORD *)v48,
      *(_QWORD *)v50,
      *(_QWORD *)v52);
  }
  v8 = *(SCOPE_ID ***)v58;
  if ( Endpoint )
  {
    goto LABEL_50;
  }
  v20 = InetInspectReceiveTcpDatagram(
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
  if ( v20 != 1 )
  {
    if ( !v20 )
    {
      TcpDiscardReceive(a3, (__int64)*v8, *(_QWORD *)&(*v8)->0, 0, 0, -536853246);
    }
    goto LABEL_49;
  }
  v21 = (__int64)*v8;
  v22 = SpinLock;
  v59 = *(_WORD *)(a3 + 24);
  v61 = 4 * (*(unsigned __int8 *)(a2 + 12) >> 4);
  v58[0] = *(_DWORD *)(v21 + 48);
  v56 = *(_WORD *)a2;
  v65 = *(_QWORD *)(v21 + 24);
  v57 = *(_WORD *)(a2 + 2);
  v66 = *(_QWORD *)(v21 + 32);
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
      _InterlockedDecrement(&dword_1C021EEE8);
      KeLowerIrql(v54[0]);
      *((_DWORD *)v22 + 163) = EQoSPolicyEpoch;
      goto LABEL_14;
    }
    _InterlockedDecrement(&dword_1C021EEE8);
    QimCaptureSecurityInfoFromAleEndpoint((__int64)v22, &v64, &v63, &v62);
    QimInitializePolicyMatchingRequest((__int64)&v71, v66, v62);
    v75 = v59;
    v76 = v57;
    v81 = v65;
    v77 = v56;
    v82 = v63;
    v71 = 127;
    v80 = v37;
    v83 = v64;
    v79 = 6;
    EQoSPolicyFindExactMatch((__int64)&v71, (__int64)&v67);
    if ( *((_QWORD *)&v67 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v22 + 79, &LockHandle);
      while ( *((_DWORD *)v22 + 160) )
      {
        ;
      }
      v38 = v68;
      v39 = *((_QWORD *)&v67 + 1);
      *((_DWORD *)v22 + 163) = DWORD2(v68);
      if ( !QimAttachEQoSProfileToQimContext((__int64)(v22 + 79), v39, v38) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v54[0]);
        EQoSDereferenceQoSProfile(*((__int64 *)&v67 + 1));
        EQoSDereferenceQoSFlow(v68);
        goto LABEL_14;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *((_DWORD *)v22 + 163) = DWORD2(v68);
    }
    KeLowerIrql(v54[0]);
  }
LABEL_14:
  _InterlockedOr((volatile signed __int32 *)v22 + 162, 0x80u);
  v23 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v24 = *v23;
  v25 = **v23;
  if ( v25 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v27 = v24 + 8;
LABEL_16:
    *v27 = DpcTimeCount;
    goto LABEL_17;
  }
  if ( !v25 )
  {
    *v24 = 3;
    v27 = v24 + 14;
    *(_OWORD *)(v24 + 14) = 0LL;
    *(_OWORD *)(v24 + 18) = 0LL;
    *(_OWORD *)(v24 + 22) = 0LL;
    *(_OWORD *)(v24 + 2) = 0LL;
    *(_OWORD *)(v24 + 6) = 0LL;
    *(_OWORD *)(v24 + 10) = 0LL;
    v24[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_16;
  }
  v46 = v25 - 2;
  if ( !v46 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v27 = v24 + 4;
    goto LABEL_16;
  }
  if ( v46 == 1 )
  {
    ++v24[26];
    v27 = v24 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_16;
  }
LABEL_17:
  v28 = v70;
  v58[0] = WfpAleAuthorizeAccept(
             v70,
             v66,
             v57,
             v65,
             *(_BYTE *)(v21 + 16) & 1,
             v56,
             v58[0],
             v61,
             *(int ***)(v21 + 56),
             *(_DWORD *)(v21 + 64),
             *(NET_BUFFER_LIST **)(v21 + 8),
             v69,
             (__int64)a6,
             &v60);
  if ( v58[0] < 0 )
  {
    v29 = 0;
    if ( (v60 & 0x20000000) != 0 )
    {
      v29 = 3;
    }
  }
  else
  {
    v29 = 1;
  }
  v30 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v31 = *v30;
  v32 = **v30;
  if ( v32 == 1 )
  {
    memset(&v88, 0, sizeof(v88));
    KeQueryDpcWatchdogInformation(&v88);
    LowPart = v88.DpcTimeCount;
    v34 = v31 + 8;
  }
  else
  {
    v47 = v32 - 2;
    if ( v47 )
    {
      if ( v47 != 1 )
      {
        goto LABEL_22;
      }
      --v31[26];
      v34 = v31 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v31[26] )
      {
        *v31 = 0;
      }
    }
    else
    {
      v34 = v31 + 4;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  v34[2] += LowPart - *v34;
LABEL_22:
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v53[0] = v58[0];
    v51[0] = v29;
    *(_DWORD *)v49 = 2;
    *(_QWORD *)v86.Data4 = 0LL;
    *(_QWORD *)&v86.Data1 = v28;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v86,
      a1,
      v28,
      *(_QWORD *)v49,
      *(_QWORD *)v51,
      *(_QWORD *)v53);
  }
  v7 = 0LL;
  if ( v29 != 1 )
  {
    if ( v29 == 3 )
    {
      *(_DWORD *)(*(_QWORD *)&(*v8)[2].0 + 140LL) = -1073741790;
    }
    TcpLogPacketDiscard(a3, (__int64 *)*v8, 32, -536853245);
LABEL_49:
    InetInspectCleanupEndpoint(SpinLock);
    goto LABEL_50;
  }
  return SpinLock;
}
