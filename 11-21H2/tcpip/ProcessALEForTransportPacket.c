/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C000B6B0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleConnectCompletionNotification @ 0x1C0007BE0 (WfpAleConnectCompletionNotification.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C000BE40 (WfpAleMatchStatefulEndpoint.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0016D4C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     RetrieveICMPInformation @ 0x1C008A9F8 (RetrieveICMPInformation.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C008AAA4 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpAleGetTupleStateEntry @ 0x1C008ABD4 (WfpAleGetTupleStateEntry.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WFPDatagramDataShimV6 @ 0x1C00CD788 (WFPDatagramDataShimV6.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C0129FC4 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C0147D14 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C0147DC8 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0148580 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C014A018 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C014A9EC (WFPDatagramDataShimV4.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C014B828 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleInitializeEpochContext @ 0x1C01543E0 (WfpAleInitializeEpochContext.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        int *a6,
        _DWORD *a7,
        __int64 a8,
        unsigned int *a9,
        __int64 a10,
        __int64 a11,
        void *a12,
        NET_BUFFER_LIST *a13,
        __int64 a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        unsigned int a24,
        __int64 *a25,
        _QWORD *a26)
{
  int *v27; // r13
  unsigned __int16 v28; // r10
  unsigned int *v29; // r11
  unsigned int v30; // r15d
  int v31; // ecx
  int v32; // ebx
  NTSTATUS v33; // edi
  __int64 v34; // rax
  int v35; // r8d
  unsigned __int64 v36; // r12
  int v37; // edx
  __int64 v38; // rcx
  __int64 v40; // rbx
  __int64 v41; // rax
  _QWORD *v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // ebx
  __int64 v46; // r8
  __int64 v47; // rdx
  int v48; // r13d
  __int64 v49; // rax
  __int64 v50; // rdi
  __int64 v51; // r14
  int v52; // r12d
  char v53; // al
  unsigned __int8 v54; // cl
  unsigned __int16 v55; // bx
  int v56; // esi
  int v58; // ebx
  __int64 v59; // r13
  NTSTATUS v60; // eax
  __int64 v61; // rcx
  NTSTATUS v62; // r12d
  __int64 v63; // rdx
  unsigned int v64; // eax
  unsigned int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rcx
  unsigned int v68; // eax
  __int64 v69; // rcx
  int v70; // ecx
  KSPIN_LOCK *v71; // rcx
  signed __int32 v72; // eax
  signed __int32 v73; // ett
  int v74; // eax
  __int64 v75; // rcx
  int v76; // [rsp+30h] [rbp-100h]
  int v77; // [rsp+38h] [rbp-F8h]
  unsigned __int8 v79; // [rsp+B2h] [rbp-7Eh]
  char v80; // [rsp+B2h] [rbp-7Eh]
  char v82; // [rsp+B6h] [rbp-7Ah] BYREF
  char v83; // [rsp+B7h] [rbp-79h] BYREF
  char v84[4]; // [rsp+B8h] [rbp-78h] BYREF
  unsigned int v85; // [rsp+BCh] [rbp-74h]
  NET_BUFFER_LIST *netBufferList; // [rsp+C0h] [rbp-70h]
  BOOL v87; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int *v88; // [rsp+D0h] [rbp-60h]
  __int64 v89; // [rsp+D8h] [rbp-58h]
  int v90; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+E8h] [rbp-48h]
  HANDLE injectionContext; // [rsp+F0h] [rbp-40h] BYREF
  int v93; // [rsp+F8h] [rbp-38h] BYREF
  int *v94; // [rsp+100h] [rbp-30h]
  _QWORD *v95; // [rsp+108h] [rbp-28h]
  PVOID v96; // [rsp+110h] [rbp-20h]
  __int64 v97; // [rsp+118h] [rbp-18h]
  __int64 v98; // [rsp+120h] [rbp-10h]
  __int64 v99; // [rsp+128h] [rbp-8h]
  __int64 v100; // [rsp+130h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+8h] BYREF
  _OWORD Buf1[2]; // [rsp+150h] [rbp+20h] BYREF
  __int64 v103; // [rsp+170h] [rbp+40h]

  v27 = a6;
  v28 = a3;
  v29 = a9;
  v30 = 1;
  v31 = (int)a13;
  v32 = 1;
  v99 = a10;
  v97 = a11;
  v96 = a12;
  v98 = a22;
  v91 = a23;
  v95 = a26;
  v33 = 0;
  v90 = 0;
  v87 = 0;
  injectionContext = 0LL;
  v34 = *a1;
  v35 = a8;
  v85 = a2;
  v94 = a6;
  v89 = a8;
  v88 = a9;
  netBufferList = a13;
  if ( v34 )
  {
    v31 = (int)netBufferList;
    if ( (*(_DWORD *)(v34 + 48) & 0x10) != 0 )
      v87 = a2 == 6;
  }
  if ( a15 )
  {
    v36 = a2;
    goto LABEL_6;
  }
  v84[0] = 1;
  v103 = 0LL;
  v100 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  if ( a2 == 6 )
  {
    if ( v34 )
    {
      if ( (*(_DWORD *)(v34 + 48) & 0x10) != 0 )
      {
        v31 = (int)netBufferList;
        goto LABEL_47;
      }
    }
    else
    {
      GetTupleKey(v28, **(_QWORD **)(a8 + 16), (_DWORD)a9, 6, a4, a5, 0, (__int64)Buf1);
      WfpAleGetTupleStateEntry(Buf1);
    }
LABEL_77:
    v33 = -1073741790;
    goto LABEL_32;
  }
LABEL_47:
  *a6 = 0;
  if ( v28 == 2 )
  {
    if ( a2 != 1 )
      goto LABEL_49;
  }
  else if ( a2 != 58 || v28 != 23 )
  {
    goto LABEL_49;
  }
  v93 = 0;
  RetrieveICMPInformation(v28, a14, v31, (_DWORD)a6, (__int64)&v93);
  if ( v93 )
  {
    WfpCheckForTupleStateOnIcmpError(a3, netBufferList, a1, a25);
    *a7 = 1;
    goto LABEL_32;
  }
  v28 = a3;
  v35 = v89;
  v29 = v88;
LABEL_49:
  if ( !*a1 )
    goto LABEL_32;
  v36 = v85;
  WfpAleMatchStatefulEndpoint(
    *a1,
    v28,
    v85,
    v35,
    a4,
    (__int64)v29,
    a5,
    a16,
    (__int64)a6,
    a17,
    1,
    0,
    (__int64)v84,
    (__int64)a25);
  if ( v84[0] )
    goto LABEL_77;
  v63 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v63 + 48) & 0x8000) != 0 )
      goto LABEL_77;
  }
  v34 = *a1;
  if ( *a1 )
  {
    if ( (*(_DWORD *)(v34 + 48) & 0x40000000) != 0 )
      goto LABEL_77;
  }
  if ( v63 && (*(_DWORD *)(v63 + 48) & 0x40000000) != 0 )
    goto LABEL_77;
LABEL_6:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    v33 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( v33 < 0 )
      goto LABEL_32;
    v34 = *a1;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !v34 || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL) )
  {
    v32 = 0;
LABEL_11:
    v37 = a15;
    goto LABEL_12;
  }
  if ( (unsigned int)v36 > 0x3A || (v66 = 0x400000000020002LL, !_bittest64(&v66, v36)) )
  {
    if ( !v87 )
    {
LABEL_94:
      v37 = a15;
      goto LABEL_16;
    }
  }
  v37 = a15;
  if ( a15 )
  {
    v32 = 0;
    goto LABEL_12;
  }
  if ( *a25 )
  {
    v32 = 0;
    goto LABEL_12;
  }
  if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_11;
  v32 = 0;
  v37 = 0;
  if ( injectionContext )
    _InterlockedIncrement((volatile signed __int32 *)injectionContext + 124);
LABEL_12:
  if ( (_DWORD)v36 == 17 )
  {
    v38 = *a1;
    if ( (*(_DWORD *)(*a1 + 48) & 0x10) == 0 && (*(_DWORD *)(v38 + 52) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v38 + 352), v88, a3, a5) )
      {
        v87 = 0;
        ProcessConnectedUdpRedirect((_DWORD)a1, a3, (_DWORD)v88, a5, v91, (__int64)&v87, (__int64)&injectionContext);
        v32 &= v87;
        v37 = a15;
        v67 = *(_QWORD *)(*a1 + 448);
        if ( v67 )
        {
          *((_QWORD *)injectionContext + 6) = v67;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 448) + 496LL));
        }
      }
      else
      {
        v37 = a15;
      }
    }
  }
  if ( v32 )
  {
    v68 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v36,
            a3,
            a4,
            a5,
            v89,
            (__int64)v88,
            (__int64)netBufferList,
            v91,
            (__int64)a6);
    v33 = v68;
    if ( v68 )
    {
      WfpReportSysErrorAsNtStatus(v69, "ProcessRedirectLayerForNonNativeTCP", v68);
      goto LABEL_32;
    }
    goto LABEL_94;
  }
LABEL_16:
  if ( ((_DWORD)v36 != 6 || (*(_DWORD *)(*a1 + 48) & 0x10) != 0) && !*a25 )
  {
    v58 = 0;
    v59 = *a1;
    v80 = 0;
    v83 = 0;
    v82 = 0;
    if ( v37 )
    {
      v58 = *(_DWORD *)(v99 + 20);
      v60 = WfpAleAuthorizeReceive(
              v59,
              a3,
              v36,
              *(_QWORD *)(v99 + 56),
              v89,
              a4,
              (__int64)v88,
              a5,
              (__int64)v94,
              a16,
              a18,
              a19,
              a20,
              v58,
              (__int64)netBufferList,
              a21,
              v98,
              v91,
              (__int64)&v90,
              (__int64)a25,
              (__int64)&v82);
      v62 = v60;
      v33 = v60;
      if ( v60 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAleAuthorizeReceive",
            v60);
        }
        goto LABEL_41;
      }
    }
    else
    {
      v80 = 1;
      v64 = WfpAleAuthorizeSend(
              v59,
              a3,
              v36,
              v89,
              a4,
              (__int64)v88,
              a5,
              (__int64)v94,
              v97,
              a20,
              a16,
              (__int64)injectionContext,
              a17,
              a19,
              v96,
              (__int64)netBufferList,
              v91,
              (__int64)&v90,
              (__int64)a25,
              (__int64)&v82);
      v62 = v64;
      v33 = v64;
      if ( v64 )
      {
        WfpReportSysErrorAsNtStatus(v61, "WfpAleAuthorizeSend", v64);
        goto LABEL_41;
      }
    }
    if ( *a25
      && v82
      && (v65 = WfpAleConnectCompletionNotification(
                  v59,
                  *a25,
                  v85,
                  v89,
                  a4,
                  v88,
                  a5,
                  v58,
                  a17,
                  v80,
                  (__int64)v94,
                  (__int64)netBufferList,
                  (__int64)&v83),
          v62 = v65,
          (v33 = v65) != 0) )
    {
      WfpReportSysErrorAsNtStatus(v61, "ConnectionCompletionNotification", v65);
    }
    else
    {
      v33 = v62;
      if ( !v62 )
      {
        if ( *a25 && (*(_DWORD *)(*a25 + 48) & 0x8000) != 0 )
        {
          WfpReportSysErrorAsNtStatus(v61, "ProcessALEForTransportPacket", 3221225506LL);
          goto LABEL_32;
        }
        v27 = v94;
        a24 = 0;
        goto LABEL_18;
      }
    }
LABEL_41:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"WfpAleConnectAcceptIndicate",
        v62);
    }
    goto LABEL_32;
  }
LABEL_18:
  v40 = *a1;
  v41 = *a25;
  if ( *a1 )
  {
    if ( *(_DWORD *)(v40 + 40) != 6 || (v70 = *(_DWORD *)(v40 + 48), (v70 & 0x10) != 0) )
    {
      v42 = v95;
      if ( v41 )
        *v95 = v41 + 360;
    }
    else
    {
      if ( (v70 & 0x1000) == 0 )
      {
        v71 = (KSPIN_LOCK *)*a1;
        memset(&LockHandle, 0, sizeof(LockHandle));
        AleAcquireEndpointLockEx(v71, &LockHandle);
        _m_prefetchw((const void *)(v40 + 48));
        v72 = *(_DWORD *)(v40 + 48);
        do
        {
          v73 = v72;
          v72 = _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 48), v72 | 0x1000, v72);
        }
        while ( v73 != v72 );
        if ( (v72 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a3, v85, 0, 0, 0, v40 + 360);
        AleReleaseEndpointLock(v40, &LockHandle);
      }
      v42 = v95;
      *v95 = v40 + 360;
    }
  }
  else
  {
    v42 = v95;
  }
  v43 = *a25;
  if ( !*a25 || (v44 = *a1) == 0 )
  {
    v45 = a20;
    goto LABEL_27;
  }
  if ( v99 )
    v97 = *(_QWORD *)(v99 + 56);
  v45 = a20;
  LOWORD(v77) = a5;
  LOWORD(v76) = a4;
  v30 = TlShimOptionalReauthorizeConnection(
          v44,
          a3,
          v43,
          a24,
          *v42,
          v85,
          v76,
          v77,
          v27,
          v89,
          v88,
          v96,
          netBufferList,
          v97,
          a20,
          a15,
          a18,
          a19,
          v91,
          injectionContext);
  if ( v30 == 1 )
  {
LABEL_27:
    v46 = v89;
    v47 = *a1;
    v48 = *v27;
    v49 = *(_QWORD *)(v89 + 8);
    v50 = *v95;
    v51 = *a25;
    v96 = (PVOID)*a1;
    v52 = *(_DWORD *)(v49 + 8);
    v53 = *((_BYTE *)v94 + 5);
    v54 = *((_BYTE *)v94 + 4);
    v79 = v54;
    v83 = v53;
    if ( v50 )
    {
      v55 = 26;
      v56 = a3;
      if ( a3 == 2 )
        v55 = 24;
      if ( (unsigned int)KfdIsLayerEmpty(v55) || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v55, v50 + 32) )
        goto LABEL_31;
      v53 = v83;
      v54 = v79;
      v47 = (__int64)v96;
      v45 = a20;
      v46 = v89;
    }
    else
    {
      v56 = a3;
    }
    if ( v56 == 2 )
      v74 = WFPDatagramDataShimV4(
              v85,
              a4,
              a5,
              v54,
              v53,
              v48,
              v46,
              (__int64)v88,
              a18,
              a19,
              v52,
              v45,
              a16,
              (__int64)netBufferList,
              a15,
              v47,
              v51,
              v98,
              v91,
              v50);
    else
      v74 = WFPDatagramDataShimV6(
              v85,
              a4,
              a5,
              v54,
              v53,
              v48,
              v46,
              (__int64)v88,
              a18,
              a19,
              v52,
              v45,
              a16,
              (__int64)netBufferList,
              a15,
              v47,
              v51,
              v98,
              v91,
              v50);
    if ( !v74 )
    {
      v33 = -1073741823;
      goto LABEL_124;
    }
    if ( v74 == 2 )
    {
      v33 = 259;
LABEL_124:
      if ( v99 && a15 == 1 )
        *(_BYTE *)(v99 + 17) |= 8u;
      WfpReportSysErrorAsNtStatus(v75, "WfpDatagramDataIndicate", (unsigned int)v33);
      goto LABEL_32;
    }
LABEL_31:
    v33 = 0;
  }
LABEL_32:
  if ( injectionContext )
    AleRedirectRecordDereference();
  if ( v33 < 0 )
  {
    if ( (v90 & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( v33 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v30;
  }
}
