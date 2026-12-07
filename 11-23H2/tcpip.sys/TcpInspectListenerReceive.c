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
  __int64 v21; // rdx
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
  ULONG LowPart; // eax
  _DWORD *v35; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  SCOPE_ID *v41; // r8
  USHORT v42; // r9
  char *v43; // rdi
  UCHAR v44; // al
  const void *v45; // r9
  char *v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // rdx
  int v49; // ecx
  int v50; // ecx
  __int16 v51[4]; // [rsp+28h] [rbp-D8h]
  __int16 v52[4]; // [rsp+28h] [rbp-D8h]
  int v53[2]; // [rsp+30h] [rbp-D0h]
  int v54[2]; // [rsp+30h] [rbp-D0h]
  int v55[2]; // [rsp+38h] [rbp-C8h]
  int v56[2]; // [rsp+38h] [rbp-C8h]
  KIRQL v57[8]; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v59; // [rsp+80h] [rbp-80h]
  unsigned __int16 v60; // [rsp+82h] [rbp-7Eh]
  int v61[2]; // [rsp+88h] [rbp-78h]
  __int16 v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+94h] [rbp-6Ch] BYREF
  int v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int64 v69; // [rsp+C0h] [rbp-40h]
  __int128 v70; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v71; // [rsp+D8h] [rbp-28h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  PKSPIN_LOCK v73; // [rsp+F0h] [rbp-10h]
  __int16 v74; // [rsp+100h] [rbp+0h] BYREF
  __int64 v75; // [rsp+102h] [rbp+2h]
  __int64 v76; // [rsp+10Ah] [rbp+Ah]
  __int16 v77; // [rsp+112h] [rbp+12h]
  __int16 v78; // [rsp+114h] [rbp+14h]
  unsigned __int16 v79; // [rsp+116h] [rbp+16h]
  unsigned __int16 v80; // [rsp+118h] [rbp+18h]
  __int16 v81; // [rsp+11Ah] [rbp+1Ah]
  int v82; // [rsp+11Ch] [rbp+1Ch]
  __int64 v83; // [rsp+120h] [rbp+20h]
  __int64 v84; // [rsp+128h] [rbp+28h]
  __int64 v85; // [rsp+130h] [rbp+30h]
  __int64 v86; // [rsp+138h] [rbp+38h]
  __int64 v87; // [rsp+140h] [rbp+40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  GUID v89; // [rsp+168h] [rbp+68h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+178h] [rbp+78h] BYREF
  _KDPC_WATCHDOG_INFORMATION v91; // [rsp+190h] [rbp+90h] BYREF

  v7 = a6;
  v8 = a4;
  *(_QWORD *)v61 = a4;
  v72 = a5;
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
    v41 = *v8;
    v42 = *(_WORD *)(a2 + 2);
    SpinLock = 0LL;
    v43 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0, *(_QWORD *)&v41[8].0, v42);
    InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a3 + 24), 0, 1, *(const IN_ADDR **)&(*v8)[6].0, (*v8)[5], *(_WORD *)a2);
    v44 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
    TcpRecentFailureTrace(v44, v43, v44, v45, *(_KPROCESS **)(a1 + 48), -1073741790, 1u, 4u);
    if ( v7 )
    {
      AleAcceptRedirectRecordDereference(v7);
    }
    return SpinLock;
  }
  v37 = *(_QWORD *)(v15 + 8);
  if ( *(_QWORD *)(v11 + 24) == v37 )
  {
    goto LABEL_7;
  }
  if ( v16 == 3 )
  {
    if ( *(_QWORD *)(v11 + 32) == v37 )
    {
      goto LABEL_7;
    }
    if ( (*(_BYTE *)(v11 + 44) & 2) == 0 && (*(_BYTE *)&v13[4].0 & 1) != 0 )
    {
      goto LABEL_59;
    }
    if ( !IppDoesSessionStateIncludeGroupAndSource(v11, *(_QWORD *)&v13[8].0, *(const void **)&v13[6].0) )
    {
      v8 = *(SCOPE_ID ***)v61;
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
    v46 = *(char **)&v13[6].0;
    if ( Ipv6AddressScope(*(const UCHAR **)&v13[6].0) > ScopeLevelSite
      && !(unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v15 + 8), v46) )
    {
      v8 = *(SCOPE_ID ***)v61;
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
    v55[0] = Endpoint;
    *(_QWORD *)v89.Data4 = 0LL;
    *(_QWORD *)&v89.Data1 = a1;
    v53[0] = Endpoint >= 0;
    *(_DWORD *)v51 = 16;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v89,
      a1,
      &SpinLock,
      *(_QWORD *)v51,
      *(_QWORD *)v53,
      *(_QWORD *)v55);
  }
  v8 = *(SCOPE_ID ***)v61;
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
          **(_QWORD **)v61,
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
  v22 = (__int64)*v8;
  v23 = SpinLock;
  v62 = *(_WORD *)(a3 + 24);
  v64 = 4 * (*(unsigned __int8 *)(a2 + 12) >> 4);
  v61[0] = *(_DWORD *)(v22 + 48);
  v59 = *(_WORD *)a2;
  v68 = *(_QWORD *)(v22 + 24);
  v60 = *(_WORD *)(a2 + 2);
  v69 = *(_QWORD *)(v22 + 32);
  v73 = SpinLock;
  v63 = 0;
  v57[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v67 = 0LL;
  v66 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v81 = 0;
  v87 = 0LL;
  v70 = 0LL;
  v65 = 0LL;
  v71 = 0LL;
  if ( *((_DWORD *)SpinLock + 163) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v57);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C021EEE8);
      KeLowerIrql(v57[0]);
      *((_DWORD *)v23 + 163) = EQoSPolicyEpoch;
      goto LABEL_14;
    }
    _InterlockedDecrement(&dword_1C021EEE8);
    QimCaptureSecurityInfoFromAleEndpoint((__int64)v23, &v67, &v66, &v65);
    QimInitializePolicyMatchingRequest((__int64)&v74, v69, v65);
    v78 = v62;
    v79 = v60;
    v84 = v68;
    v80 = v59;
    v85 = v66;
    v74 = 127;
    v83 = v38;
    v86 = v67;
    v82 = 6;
    EQoSPolicyFindExactMatch((__int64)&v74, (__int64)&v70);
    if ( *((_QWORD *)&v70 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 79, &LockHandle);
      while ( *((_DWORD *)v23 + 160) )
      {
        ;
      }
      v39 = v71;
      v40 = *((_QWORD *)&v70 + 1);
      *((_DWORD *)v23 + 163) = DWORD2(v71);
      if ( !QimAttachEQoSProfileToQimContext((__int64)(v23 + 79), v40, v39) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v57[0]);
        EQoSDereferenceQoSProfile(*((__int64 *)&v70 + 1), v47);
        EQoSDereferenceQoSFlow(v71, v48);
        goto LABEL_14;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *((_DWORD *)v23 + 163) = DWORD2(v71);
    }
    KeLowerIrql(v57[0]);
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
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_16;
  }
  v49 = v26 - 2;
  if ( !v49 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v28 = v25 + 4;
    goto LABEL_16;
  }
  if ( v49 == 1 )
  {
    ++v25[26];
    v28 = v25 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_16;
  }
LABEL_17:
  v29 = v73;
  v61[0] = WfpAleAuthorizeAccept(
             v73,
             v69,
             v60,
             v68,
             *(_BYTE *)(v22 + 16) & 1,
             v59,
             v61[0],
             v64,
             *(int ***)(v22 + 56),
             *(_DWORD *)(v22 + 64),
             *(NET_BUFFER_LIST **)(v22 + 8),
             v72,
             (__int64)a6,
             &v63);
  if ( v61[0] < 0 )
  {
    v30 = 0;
    if ( (v63 & 0x20000000) != 0 )
    {
      v30 = 3;
    }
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
    memset(&v91, 0, sizeof(v91));
    KeQueryDpcWatchdogInformation(&v91);
    LowPart = v91.DpcTimeCount;
    v35 = v32 + 8;
  }
  else
  {
    v50 = v33 - 2;
    if ( v50 )
    {
      if ( v50 != 1 )
      {
        goto LABEL_22;
      }
      --v32[26];
      v35 = v32 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v32[26] )
      {
        *v32 = 0;
      }
    }
    else
    {
      v35 = v32 + 4;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  v35[2] += LowPart - *v35;
LABEL_22:
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v56[0] = v61[0];
    v54[0] = v30;
    *(_DWORD *)v52 = 2;
    *(_QWORD *)v89.Data4 = 0LL;
    *(_QWORD *)&v89.Data1 = v29;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v89,
      a1,
      v29,
      *(_QWORD *)v52,
      *(_QWORD *)v54,
      *(_QWORD *)v56);
  }
  v7 = 0LL;
  if ( v30 != 1 )
  {
    if ( v30 == 3 )
    {
      *(_DWORD *)(*(_QWORD *)&(*v8)[2].0 + 140LL) = -1073741790;
    }
    TcpLogPacketDiscard(a3, (__int64 *)*v8, 32, -536853245);
LABEL_49:
    InetInspectCleanupEndpoint(SpinLock, v21);
    goto LABEL_50;
  }
  return SpinLock;
}
