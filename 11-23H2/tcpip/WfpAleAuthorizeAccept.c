/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C00A4080
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048FD4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleAcquireEndpoint @ 0x1C005A024 (WfpAleAcquireEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     CheckAcceptBypass @ 0x1C00645AC (CheckAcceptBypass.c)
 *     AleCacheAcceptBypass @ 0x1C0081040 (AleCacheAcceptBypass.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00A96C4 (CheckAcceptBypassOnListeningSocket.c)
 *     WfpAlepSetLowboxLoopbackFlags @ 0x1C00AC57C (WfpAlepSetLowboxLoopbackFlags.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01674E0 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01675BC (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C017047C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C017193C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        unsigned int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        __int64 a13,
        _DWORD *a14)
{
  NET_BUFFER_LIST *v15; // r13
  char *v16; // rdi
  char v17; // r15
  char v18; // r12
  int v19; // r14d
  __int64 v20; // rax
  unsigned int v21; // esi
  bool v22; // zf
  int v23; // r8d
  __int64 v24; // r13
  int v25; // ecx
  int v26; // eax
  char v27; // si
  __int64 v28; // rcx
  __int64 v29; // rcx
  _DWORD *v30; // rax
  __int16 v31; // r8
  NET_BUFFER_LIST *v32; // r15
  unsigned __int16 v33; // r12
  unsigned int **v34; // rsi
  int v35; // eax
  int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // rax
  KSPIN_LOCK v39; // r12
  unsigned __int64 v40; // rsi
  char v41; // r14
  __int64 v42; // r8
  UINT64 v43; // rax
  __int16 v44; // si
  unsigned int **v45; // rdi
  unsigned int ProfileIdFromPacketInbound; // r12d
  int v47; // r14d
  unsigned int v48; // eax
  int v49; // esi
  int v50; // ecx
  int ThreadObjectCompartmentId; // edi
  _QWORD **v52; // rcx
  _QWORD *v53; // rax
  _QWORD *v54; // rsi
  _QWORD *v55; // rax
  volatile signed __int32 *v56; // rdi
  bool v57; // cc
  int v58; // edi
  _QWORD **v59; // rcx
  _QWORD *v60; // rax
  _QWORD *v61; // rsi
  _QWORD *v62; // rax
  _QWORD *v63; // rdi
  KSPIN_LOCK v64; // rax
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // rax
  __int64 v68; // rcx
  __int64 Pool2; // rdi
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rcx
  KSPIN_LOCK v73; // rcx
  int v74; // r8d
  NTSTATUS v75; // r15d
  int v76; // r8d
  __int64 v77; // rsi
  __int16 v78; // r14
  __int16 v79; // di
  __int64 v80; // rcx
  int v81; // edx
  void *v82; // r8
  __int64 v83; // rcx
  int v84; // r8d
  int v85; // ecx
  int v86; // eax
  KSPIN_LOCK v87; // r9
  KSPIN_LOCK v88; // r9
  int context; // [rsp+20h] [rbp-140h]
  __int64 v90; // [rsp+40h] [rbp-120h]
  __int16 v91; // [rsp+50h] [rbp-110h]
  int v92; // [rsp+60h] [rbp-100h]
  int v93; // [rsp+70h] [rbp-F0h]
  NET_BUFFER_LIST *v94; // [rsp+90h] [rbp-D0h]
  __int64 v95; // [rsp+98h] [rbp-C8h]
  char v96; // [rsp+A0h] [rbp-C0h]
  char v97; // [rsp+A8h] [rbp-B8h]
  char v98; // [rsp+B0h] [rbp-B0h]
  char v99; // [rsp+B0h] [rbp-B0h]
  __int64 v100; // [rsp+B8h] [rbp-A8h]
  char v101; // [rsp+E0h] [rbp-80h]
  KIRQL v102; // [rsp+E0h] [rbp-80h]
  KIRQL v103; // [rsp+E0h] [rbp-80h]
  KIRQL v104; // [rsp+E0h] [rbp-80h]
  KIRQL v105; // [rsp+E0h] [rbp-80h]
  char v107; // [rsp+E4h] [rbp-7Ch] BYREF
  char v108; // [rsp+E5h] [rbp-7Bh] BYREF
  char v109[2]; // [rsp+E6h] [rbp-7Ah] BYREF
  __int16 v110; // [rsp+E8h] [rbp-78h]
  char v111; // [rsp+EAh] [rbp-76h] BYREF
  char v112[5]; // [rsp+EBh] [rbp-75h] BYREF
  NET_BUFFER_LIST *v113; // [rsp+F0h] [rbp-70h]
  int v114; // [rsp+F8h] [rbp-68h]
  int v115; // [rsp+FCh] [rbp-64h]
  __int64 v116; // [rsp+100h] [rbp-60h]
  char v117[4]; // [rsp+108h] [rbp-58h] BYREF
  int v118; // [rsp+10Ch] [rbp-54h]
  __int64 v119; // [rsp+110h] [rbp-50h]
  int v120; // [rsp+118h] [rbp-48h] BYREF
  int v121; // [rsp+11Ch] [rbp-44h] BYREF
  __int64 v122; // [rsp+120h] [rbp-40h]
  unsigned int **v123; // [rsp+128h] [rbp-38h]
  __int64 v124; // [rsp+130h] [rbp-30h]
  __int64 v125; // [rsp+138h] [rbp-28h] BYREF
  UINT64 v126; // [rsp+140h] [rbp-20h] BYREF
  __int128 v127; // [rsp+148h] [rbp-18h] BYREF
  __int64 v128; // [rsp+158h] [rbp-8h]
  __int64 v129; // [rsp+160h] [rbp+0h] BYREF
  __int64 v130; // [rsp+168h] [rbp+8h] BYREF
  __int64 v131; // [rsp+170h] [rbp+10h]
  __int64 v132; // [rsp+178h] [rbp+18h] BYREF
  __int64 v133; // [rsp+180h] [rbp+20h]
  UINT64 Signature; // [rsp+188h] [rbp+28h] BYREF
  __int64 v135; // [rsp+190h] [rbp+30h] BYREF
  void *v136; // [rsp+198h] [rbp+38h]
  PVOID P; // [rsp+1A0h] [rbp+40h]
  __int64 v138; // [rsp+1A8h] [rbp+48h] BYREF
  _DWORD *v139; // [rsp+1B0h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+1D0h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+1E8h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+200h] [rbp+A0h] BYREF
  int v144[4]; // [rsp+218h] [rbp+B8h] BYREF
  __int64 v145[2]; // [rsp+228h] [rbp+C8h]
  __int64 v146; // [rsp+238h] [rbp+D8h]
  _OWORD v147[6]; // [rsp+240h] [rbp+E0h] BYREF
  int v148; // [rsp+330h] [rbp+1D0h]

  v15 = netBufferList;
  v110 = a6;
  v123 = a9;
  v115 = a10;
  v124 = a12;
  v139 = a14;
  v16 = 0LL;
  v122 = a2;
  v116 = a4;
  v114 = a8;
  v113 = netBufferList;
  LOWORD(v118) = 0;
  P = 0LL;
  v132 = 0LL;
  LODWORD(v133) = 0;
  v130 = 0LL;
  LODWORD(v131) = 0;
  memset(v147, 0, sizeof(v147));
  v148 = a7 - a8;
  v126 = 0LL;
  v146 = 0LL;
  v17 = 0;
  v128 = 0LL;
  v18 = 0;
  v129 = 0LL;
  v19 = 0;
  *(_OWORD *)v144 = 0LL;
  v109[0] = 0;
  *(_OWORD *)v145 = 0LL;
  v107 = 0;
  v127 = 0LL;
  v108 = 0;
  v125 = 0LL;
  Signature = 0LL;
  v135 = 0LL;
  if ( dword_1C021B840 )
  {
    v20 = KeQueryInterruptTimePrecise(&v135);
  }
  else
  {
    v20 = MEMORY[0xFFFFF78000000008];
    v18 = v107;
    v17 = v108;
  }
  v119 = v20;
  v121 = 0;
  v120 = 0;
  v101 = *(_BYTE *)(v122 + 24);
  if ( a13 )
  {
    SpinLock[57] = a13;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 1u);
    v18 = v107;
    v17 = v108;
  }
  if ( a5 )
  {
    v22 = (SpinLock[6] & 0x200) == 0;
    v111 = 0;
    v112[0] = 0;
    v117[0] = 0;
    if ( v22 )
    {
      v24 = InitializeEndpointContextFromParentContext((char *)SpinLock);
      if ( v24 )
      {
        v32 = v113;
        goto LABEL_41;
      }
      v15 = v113;
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
    v73 = SpinLock[61];
    if ( *(_QWORD *)(v73 + 264) && (*(_DWORD *)(v73 + 252) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000000u);
    v75 = FwpsNetBufferListRetrieveContext0(v15, 4uLL, 1u, 0, &Signature);
    if ( !v75 && Signature )
      WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v125);
    LOBYTE(v74) = (SpinLock[6] & 0x2000000) != 0;
    WfpAlepSetLowboxLoopbackFlags(
      v125,
      v75,
      v74,
      *(_DWORD *)(SpinLock[61] + 256),
      (__int64)v109,
      (__int64)&v107,
      (__int64)&v108);
    v76 = *((_DWORD *)SpinLock + 14);
    if ( (v76 & 1) != 0 )
    {
      v80 = *(_QWORD *)(a13 + 424);
      LOBYTE(v76) = *(_QWORD *)(v80 + 264) && (*(_DWORD *)(v80 + 252) & 0x4000) != 0;
      WfpAlepSetLowboxLoopbackFlags(
        v125,
        v75,
        v76,
        *(_DWORD *)(v80 + 256),
        (__int64)&v111,
        (__int64)v112,
        (__int64)v117);
      if ( v111 )
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x400000u);
      if ( v112[0] )
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x800000u);
      v17 = v108;
      if ( !v108 )
        goto LABEL_143;
      _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x1000000u);
    }
    v17 = v108;
LABEL_143:
    v18 = v107;
  }
  SpinLock[46] = 0LL;
  SpinLock[48] = 0LL;
  SpinLock[50] = 0LL;
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    v21 = 44;
    *((_QWORD *)&v127 + 1) = &dword_1C0224074;
    v118 = 44;
    *(_QWORD *)&v127 = &dword_1C0224078;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_129;
    v22 = (SpinLock[6] & 0x200) == 0;
    v136 = &unk_1C01E3C74;
    LODWORD(v132) = 3;
    LODWORD(v133) = _byteswap_ulong(***(_DWORD ***)(v122 + 16));
    LODWORD(v130) = 3;
    LODWORD(v131) = _byteswap_ulong(*(_DWORD *)v116);
    if ( v22 )
    {
      v24 = InitializeEndpointContextFromParentContext((char *)SpinLock);
      if ( v24 )
        goto LABEL_131;
      v24 = CheckAcceptBypassOnListeningSocket(
              SpinLock[68],
              *((unsigned __int16 *)SpinLock + 30),
              v23,
              a3,
              context,
              (__int64)v144);
      if ( v24 )
        goto LABEL_131;
      if ( v144[0] != 4098 )
      {
        v25 = 0;
        if ( SpinLock != (PKSPIN_LOCK)-168LL )
        {
          v26 = *((_DWORD *)SpinLock + 50);
          if ( (v26 & 1) != 0 )
            v25 = 2;
          if ( (v26 & 0x800) != 0 )
            v25 |= 0x10000u;
        }
        if ( a5 )
          v25 |= 1u;
        v27 = v109[0];
        if ( v109[0] )
          v25 |= 0x400000u;
        if ( v18 )
          v25 |= 0x800000u;
        if ( v17 )
          v25 |= 0x1000000u;
        v24 = CheckAcceptBypass(
                SpinLock[68],
                (__int64)SpinLock,
                2,
                v122,
                a3,
                6,
                (__int64)v123,
                v25,
                v147,
                (__int64)v144);
        if ( v24 )
          goto LABEL_131;
        v19 = 1;
        if ( v144[0] != 4097 )
        {
          if ( v144[0] != 4098 )
            goto LABEL_28;
          v21 = v118;
          goto LABEL_129;
        }
        v81 = v118;
        v82 = &unk_1C01E3C74;
LABEL_171:
        v99 = v17;
        v32 = v113;
        WfpAlepAuthorizeAccept(
          (_DWORD)SpinLock,
          v81,
          (_DWORD)v82,
          v122,
          (__int64)&v132,
          a3,
          v101,
          *(_QWORD *)(v122 + 8),
          v116,
          (__int64)&v130,
          v110,
          v148,
          v114,
          (__int64)v123,
          v115,
          a5,
          1,
          0LL,
          (__int64)v113,
          v124,
          v27,
          v18,
          v99,
          v125,
          (__int64)v144,
          (__int64)&v121,
          (__int64)&v120);
        v38 = WfpReportSysErrorAsNtStatus(v83, (int)"WfpAleAuthorizeAccept", -1073741790);
LABEL_38:
        v24 = v38;
        goto LABEL_39;
      }
LABEL_129:
      *((_WORD *)SpinLock + 208) = v21;
      v71 = v21;
LABEL_130:
      KfdGetLayerCacheEpoch(v71, SpinLock + 51);
      _InterlockedIncrement((volatile signed __int32 *)&v127);
      v24 = 0LL;
LABEL_131:
      v32 = v113;
      goto LABEL_39;
    }
    goto LABEL_134;
  }
  v21 = 46;
  *((_QWORD *)&v127 + 1) = &dword_1C0224098;
  LOWORD(v118) = 46;
  *(_QWORD *)&v127 = &dword_1C022409C;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_129;
  v22 = (SpinLock[6] & 0x200) == 0;
  v136 = &unk_1C01E3CC6;
  LODWORD(v132) = 11;
  v72 = **(_QWORD **)(v122 + 16);
  v131 = v116;
  v133 = v72;
  LODWORD(v130) = 11;
  if ( !v22 )
  {
LABEL_134:
    v27 = v109[0];
    goto LABEL_28;
  }
  v24 = InitializeEndpointContextFromParentContext((char *)SpinLock);
  if ( v24 )
    goto LABEL_131;
  v24 = CheckAcceptBypassOnListeningSocket(
          SpinLock[68],
          *((unsigned __int16 *)SpinLock + 30),
          v84,
          a3,
          context,
          (__int64)v144);
  if ( v24 )
    goto LABEL_131;
  if ( v144[0] == 4098 )
    goto LABEL_129;
  v85 = 0;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v85 = 2 * (SpinLock[25] & 1);
    if ( (SpinLock[25] & 0x800) != 0 )
      v85 |= 0x10000u;
  }
  v27 = v109[0];
  v86 = v85 | 1;
  if ( !a5 )
    v86 = v85;
  if ( v109[0] )
    v86 |= 0x400000u;
  if ( v18 )
    v86 |= 0x800000u;
  if ( v17 )
    v86 |= 0x1000000u;
  v24 = CheckAcceptBypass(SpinLock[68], (__int64)SpinLock, 23, v122, a3, 6, (__int64)v123, v86, v147, (__int64)v144);
  if ( v24 )
    goto LABEL_131;
  v19 = 1;
  if ( v144[0] == 4097 )
  {
    v81 = 46;
    v82 = &unk_1C01E3CC6;
    goto LABEL_171;
  }
  if ( v144[0] == 4098 )
  {
    v71 = 46LL;
    *((_WORD *)SpinLock + 208) = 46;
    goto LABEL_130;
  }
LABEL_28:
  v24 = 0LL;
  P = (PVOID)ExAllocatePool2(64LL, 344LL, 1886418758LL);
  v16 = (char *)P;
  if ( !P )
    v24 = WfpReportSysErrorAsNtStatus(v28, (int)"ExAllocatePool2", -1073741801);
  if ( v24 )
  {
    WfpReportError(v24, "WfpPoolAllocNonPaged");
    goto LABEL_131;
  }
  v29 = v122;
  *((_DWORD *)v16 + 3) = 3;
  *((_QWORD *)v16 + 2) = 0LL;
  *((_WORD *)v16 + 108) = *((_WORD *)SpinLock + 30);
  v30 = (_DWORD *)v116;
  *((_QWORD *)v16 + 28) = v29;
  *((_WORD *)v16 + 116) = a3;
  if ( *((_WORD *)SpinLock + 30) == 2 )
    *(_DWORD *)(v16 + 234) = *v30;
  else
    *(_OWORD *)(v16 + 234) = *(_OWORD *)v30;
  v31 = v110;
  *((_QWORD *)v16 + 9) = v119;
  *((_QWORD *)v16 + 3) = WfpAlepAuthorizeReceiveCompletion;
  v100 = v125;
  v98 = v17;
  v32 = v113;
  v97 = v18;
  v33 = v118;
  v96 = v27;
  v34 = v123;
  v95 = v124;
  v94 = v113;
  *((_WORD *)v16 + 125) = v31;
  v93 = v115;
  v35 = v114;
  v16[80] = 1;
  v92 = v35;
  *(_OWORD *)(v16 + 88) = *(_OWORD *)(SpinLock + 21);
  v91 = v31;
  v36 = (int)v136;
  *(_OWORD *)(v16 + 104) = *(_OWORD *)(SpinLock + 23);
  v90 = v116;
  *(_OWORD *)(v16 + 120) = *(_OWORD *)(SpinLock + 25);
  *(_OWORD *)(v16 + 136) = *(_OWORD *)(SpinLock + 27);
  *(_OWORD *)(v16 + 152) = *(_OWORD *)(SpinLock + 29);
  *(_OWORD *)(v16 + 168) = *(_OWORD *)(SpinLock + 31);
  *(_OWORD *)(v16 + 184) = *(_OWORD *)(SpinLock + 33);
  *((_QWORD *)v16 + 25) = SpinLock[35];
  v37 = *(_QWORD *)(v29 + 8);
  v144[0] = 4097;
  v24 = WfpAlepAuthorizeAccept(
          (_DWORD)SpinLock,
          v33,
          v36,
          v29,
          (__int64)&v132,
          a3,
          v101,
          v37,
          v90,
          (__int64)&v130,
          v91,
          v148,
          v92,
          (__int64)v34,
          v93,
          a5,
          0,
          (__int64)v16,
          (__int64)v94,
          v95,
          v96,
          v97,
          v98,
          v100,
          (__int64)v144,
          (__int64)&v121,
          (__int64)&v120);
  if ( !v24 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v127);
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids, SpinLock);
      }
      v38 = AleCacheAcceptBypass(
              (v145[1] & 0x1000000000LL) != 0,
              v33,
              (__int64)SpinLock,
              v122,
              (__int64)v34,
              (__int64)v147);
      goto LABEL_38;
    }
  }
LABEL_39:
  if ( v125 )
    WfpAleDereferenceEndpoint(v125, 15);
LABEL_41:
  if ( v24 )
    v144[0] = 4097;
  v39 = v122;
  LODWORD(v40) = 0;
  v138 = 0LL;
  v41 = *(_BYTE *)(v122 + 24);
  if ( dword_1C021B840 && qword_1C0222A70 )
  {
    if ( v16 )
    {
      if ( v16[81] )
        goto LABEL_44;
      v66 = KeQueryInterruptTimePrecise(&v138);
      v67 = *((_QWORD *)v16 + 9);
      if ( v66 > v67 )
        v40 = (v66 - v67) / 0xA;
    }
    Pool2 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( !Pool2 && (v70 = WfpReportSysErrorAsNtStatus(v68, (int)"ExAllocatePool2", -1073741801)) != 0 )
    {
      WfpReportError(v70, "WfpPoolAllocNonPaged");
    }
    else
    {
      *(_BYTE *)(Pool2 + 4) = v41;
      *(_DWORD *)Pool2 = 1;
      *(_DWORD *)(Pool2 + 8) = v40;
      NetioInsertWorkQueue(&unk_1C0222A50, Pool2 + 16);
    }
  }
LABEL_44:
  if ( v144[0] != 4097 )
  {
    SpinLock[59] = v39;
    v42 = *(_QWORD *)(v39 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v42
                                      + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
    v43 = Signature;
    v44 = a3;
    *((_WORD *)SpinLock + 31) = a3;
    if ( v43 )
      SpinLock[92] = v43;
    if ( v109[0] )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x4000000u);
    }
    else if ( v107 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x8000000u);
    }
    if ( v108 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80000000);
    v45 = v123;
    ProfileIdFromPacketInbound = 0;
    if ( v123[6][5] == 131 )
    {
      if ( v113 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v123, (__int64)v113, (__int64)v113);
      goto LABEL_106;
    }
    if ( !v113 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v123 + 14);
      goto LABEL_106;
    }
    v47 = (int)v113->NetBufferListInfo[16];
    v48 = 0;
    v114 = 0;
    v49 = 0;
    LODWORD(v119) = 0;
    v50 = 0;
    if ( !v47 )
      goto LABEL_103;
    ThreadObjectCompartmentId = **v123;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v102 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C0219760);
    if ( !KeTestSpinLock(&::SpinLock) )
    {
      _InterlockedDecrement(&dword_1C0219760);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_1C0219760);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v52 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
    v53 = *v52;
    if ( *v52 == v52 )
    {
LABEL_211:
      _InterlockedDecrement(&dword_1C0219760);
      KeLowerIrql(v102);
      goto LABEL_78;
    }
    while ( 1 )
    {
      v54 = v53 - 6;
      if ( *((_DWORD *)v53 - 12) == ThreadObjectCompartmentId )
        break;
      v53 = (_QWORD *)*v53;
      if ( v53 == v52 )
      {
        v49 = 0;
        goto LABEL_211;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v54 + 8);
    _InterlockedDecrement(&dword_1C0219760);
    KeLowerIrql(v102);
    if ( v54 )
    {
      v103 = KfRaiseIrql(2u);
      memset(&v141, 0, sizeof(v141));
      _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
      if ( !KeTestSpinLock(v54 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v54 + 18, &v141);
        _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
      }
      v55 = (_QWORD *)v54[20];
      if ( v55 == v54 + 20 )
      {
LABEL_212:
        v56 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v56 = (volatile signed __int32 *)(v55 - 22);
          if ( *((_DWORD *)v55 - 42) == v47 )
            break;
          v55 = (_QWORD *)*v55;
          if ( v55 == v54 + 20 )
            goto LABEL_212;
        }
        _InterlockedIncrement(v56 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
      KeLowerIrql(v103);
      if ( *((int *)v54 + 8) <= 0 )
        goto LABEL_213;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v54 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v54[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v54);
      if ( v56 )
      {
        v57 = *((_DWORD *)v56 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v56 + 14);
        v49 = 1;
        LODWORD(v119) = 1;
        if ( !v57 )
        {
          if ( _InterlockedExchangeAdd(v56 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v56 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v56);
LABEL_78:
          v58 = **v123;
          if ( !v58 )
            v58 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v104 = KfRaiseIrql(2u);
          memset(&v142, 0, sizeof(v142));
          _InterlockedIncrement(&dword_1C0213D90);
          if ( !KeTestSpinLock(&qword_1C0213D88) )
          {
            _InterlockedDecrement(&dword_1C0213D90);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v142);
            _InterlockedIncrement(&dword_1C0213D90);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
          }
          v59 = (_QWORD **)(qword_1C0213D80 + 16LL * (v58 & (unsigned int)(dword_1C0213D7C - 1)));
          v60 = *v59;
          if ( *v59 == v59 )
          {
LABEL_217:
            _InterlockedDecrement(&dword_1C0213D90);
            KeLowerIrql(v104);
            v48 = v114;
            v50 = v114;
LABEL_100:
            if ( v49 )
            {
              if ( v50 )
                goto LABEL_102;
              v45 = v123;
            }
            else
            {
              if ( !v50 )
              {
LABEL_102:
                v45 = v123;
                if ( ProfileIdFromPacketInbound < v48 )
                {
LABEL_104:
                  if ( !v49 && !v50 )
                    ProfileIdFromPacketInbound = *((_DWORD *)v45 + 14);
                  goto LABEL_105;
                }
LABEL_103:
                ProfileIdFromPacketInbound = v48;
                goto LABEL_104;
              }
              v45 = v123;
              ProfileIdFromPacketInbound = v48;
            }
LABEL_105:
            v44 = a3;
LABEL_106:
            v64 = (KSPIN_LOCK)v45[2];
            SpinLock[39] = 0LL;
            SpinLock[40] = 0LL;
            SpinLock[41] = 0LL;
            SpinLock[42] = 0LL;
            SpinLock[38] = v64;
            *((_WORD *)SpinLock + 160) = 257;
            *((_DWORD *)SpinLock + 81) = ProfileIdFromPacketInbound;
            *((_DWORD *)SpinLock + 83) = ProfileIdFromPacketInbound;
            LODWORD(v64) = *((_DWORD *)SpinLock + 102);
            *((_BYTE *)SpinLock + 328) |= 1u;
            v22 = (_BYTE)auditInformation == 0;
            *((_DWORD *)SpinLock + 84) = v64;
            if ( !v22 )
            {
              WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v126, &v129);
              if ( (SpinLock[6] & 0x200) != 0 )
                v88 = SpinLock[60];
              else
                v88 = *(_QWORD *)(SpinLock[68] + 480);
              WfpAleAuditEvent(
                5156,
                8,
                (unsigned __int16)v118,
                *(_QWORD *)(v88 + 16),
                *(unsigned __int16 *)(v88 + 10),
                *((_WORD *)SpinLock + 30),
                v122,
                v44,
                v116,
                v110,
                *((_WORD *)SpinLock + 20),
                *(_QWORD *)(v88 + 32),
                v126,
                v129,
                v145[0],
                v144[0],
                v121,
                v120,
                a5);
            }
            v32 = v113;
            goto LABEL_108;
          }
          while ( 1 )
          {
            v61 = v60 - 6;
            if ( *((_DWORD *)v60 - 12) == v58 )
              break;
            v60 = (_QWORD *)*v60;
            if ( v60 == v59 )
            {
              v49 = v119;
              goto LABEL_217;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v61 + 8);
          _InterlockedDecrement(&dword_1C0213D90);
          KeLowerIrql(v104);
          if ( v61 )
          {
            v105 = KfRaiseIrql(2u);
            memset(&v143, 0, sizeof(v143));
            _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
            if ( !KeTestSpinLock(v61 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v61 + 18, &v143);
              _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
            }
            v62 = (_QWORD *)v61[20];
            if ( v62 == v61 + 20 )
            {
LABEL_218:
              v63 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v63 = v62 - 22;
                if ( *((_DWORD *)v62 - 42) == v47 )
                  break;
                v62 = (_QWORD *)*v62;
                if ( v62 == v61 + 20 )
                  goto LABEL_218;
              }
              _InterlockedIncrement((volatile signed __int32 *)v63 + 38);
            }
            _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
            KeLowerIrql(v105);
            if ( *((int *)v61 + 8) <= 0 )
              goto LABEL_219;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v61[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v61);
            if ( v63 )
            {
              v57 = *((_DWORD *)v63 + 38) <= 0;
              v50 = 1;
              v48 = *((_DWORD *)v63 + 14);
              v114 = v48;
              if ( !v57 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v63 + 38, 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem((PIO_WORKITEM)v63[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v63);
                  v48 = v114;
                  v50 = 1;
                }
                goto LABEL_99;
              }
LABEL_219:
              KeBugCheck(0x1Cu);
            }
          }
          v48 = v114;
          v50 = v114;
LABEL_99:
          v49 = v119;
          goto LABEL_100;
        }
LABEL_213:
        KeBugCheck(0x1Cu);
      }
    }
    v49 = 0;
    goto LABEL_78;
  }
  _InterlockedIncrement(*((volatile signed __int32 **)&v127 + 1));
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v77 = v116;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v78 = v110;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
          *(_QWORD *)(SpinLock[60] + 16),
          **(_QWORD **)(v39 + 16),
          a3,
          v116,
          v110,
          *((_DWORD *)SpinLock + 10));
        goto LABEL_152;
      }
LABEL_151:
      v78 = v110;
LABEL_152:
      v79 = a3;
      goto LABEL_153;
    }
LABEL_150:
    v77 = v116;
    goto LABEL_151;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    goto LABEL_150;
  v77 = v116;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    goto LABEL_151;
  v78 = v110;
  v79 = a3;
  WPP_SF_S_IPV6_d_IPV6_dd(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    13,
    (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
    *(_QWORD *)(SpinLock[60] + 16),
    **(_QWORD **)(v39 + 16),
    a3,
    v116,
    v110,
    *((_DWORD *)SpinLock + 10));
LABEL_153:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v126, &v129);
    if ( (SpinLock[6] & 0x200) != 0 )
      v87 = SpinLock[60];
    else
      v87 = *(_QWORD *)(SpinLock[68] + 480);
    WfpAleAuditEvent(
      5157,
      16,
      (unsigned __int16)v118,
      *(_QWORD *)(v87 + 16),
      *(unsigned __int16 *)(v87 + 10),
      *((_WORD *)SpinLock + 30),
      v39,
      v79,
      v77,
      v78,
      *((_WORD *)SpinLock + 20),
      *(_QWORD *)(v87 + 32),
      v126,
      v129,
      v145[0],
      v144[0],
      v121,
      v120,
      a5);
  }
LABEL_108:
  *v139 = v146;
  if ( (_DWORD)v24 == 259 )
  {
    LODWORD(v24) = -1073741790;
    WfpReportStatus(3221225506LL, "WfpAleAuthorizeAccept", 2292LL);
  }
  if ( (SpinLock[6] & 0x1000000) != 0 && !(_DWORD)v24 )
  {
    v126 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v32, 5uLL, 1u, 0, &v126) )
      SpinLock[56] = v126;
  }
  if ( v113 )
    v113->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( *((_QWORD *)&v147[5] + 1) )
  {
    WfpPoolFree((void **)&v147[5] + 1);
    *((_QWORD *)&v147[5] + 1) = 0LL;
    LODWORD(v147[5]) = 0;
  }
  if ( (int)v24 < 0 )
    WfpReportStatus((unsigned int)v24, "WfpAleAuthorizeAccept", 2339LL);
  return (unsigned int)v24;
}
