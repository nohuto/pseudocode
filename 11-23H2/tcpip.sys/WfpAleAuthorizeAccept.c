/*
 * XREFs of WfpAleAuthorizeAccept
 * Callers:
 *     TcpInspectListenerReceive
 * Callees:
 *     __security_check_cookie
 *     AleCacheAcceptBypass
 *     CheckAcceptBypass
 *     CheckAcceptBypassOnListeningSocket
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDereferenceEndpoint
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepAuthorizeAccept
 *     WfpAlepSetLowboxLoopbackFlags
 *     WfpGetProfileIdFromPacketInbound
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        char a5,
        unsigned __int16 a6,
        int a7,
        int a8,
        int **a9,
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
  ULONG64 v20; // rax
  unsigned int v21; // esi
  bool v22; // zf
  __int64 v23; // r8
  unsigned __int64 v24; // r13
  int v25; // ecx
  int v26; // eax
  char v27; // si
  __int64 v28; // rcx
  __int64 v29; // rcx
  _DWORD *v30; // rax
  unsigned __int16 v31; // r8
  NET_BUFFER_LIST *v32; // r15
  unsigned __int16 v33; // r12
  volatile signed __int32 *v34; // rsi
  int v35; // eax
  unsigned __int16 *v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  KSPIN_LOCK v39; // r12
  unsigned __int64 v40; // rsi
  char v41; // r14
  __int64 v42; // r8
  UINT64 v43; // rax
  unsigned __int16 v44; // si
  int **v45; // rdi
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
  _QWORD *v56; // rdi
  bool v57; // cc
  int v58; // edi
  _QWORD **v59; // rcx
  _QWORD *v60; // rax
  _QWORD *v61; // rsi
  _QWORD *v62; // rax
  _QWORD *v63; // rdi
  KSPIN_LOCK v64; // rax
  ULONG64 v66; // rdx
  unsigned __int64 v67; // rax
  __int64 v68; // rcx
  _BYTE *Pool2; // rdi
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rcx
  KSPIN_LOCK v73; // rcx
  NTSTATUS v74; // r15d
  unsigned int *v75; // rsi
  __int16 v76; // r14
  unsigned __int16 v77; // di
  __int64 v78; // rcx
  char v79; // r8
  unsigned __int16 v80; // dx
  unsigned __int16 *v81; // r8
  __int64 v82; // rcx
  __int64 v83; // r8
  int v84; // ecx
  int v85; // eax
  KSPIN_LOCK v86; // r9
  KSPIN_LOCK v87; // r9
  int context; // [rsp+20h] [rbp-140h]
  __int16 v89[4]; // [rsp+28h] [rbp-138h]
  __int16 v90[4]; // [rsp+38h] [rbp-128h]
  __int64 v91; // [rsp+40h] [rbp-120h]
  __int64 v92; // [rsp+40h] [rbp-120h]
  __int16 v93; // [rsp+50h] [rbp-110h]
  int v94; // [rsp+60h] [rbp-100h]
  int v95; // [rsp+70h] [rbp-F0h]
  NET_BUFFER_LIST *v96; // [rsp+90h] [rbp-D0h]
  __int64 v97; // [rsp+98h] [rbp-C8h]
  char v98; // [rsp+A0h] [rbp-C0h]
  char v99; // [rsp+A8h] [rbp-B8h]
  char v100; // [rsp+B0h] [rbp-B0h]
  char v101; // [rsp+B0h] [rbp-B0h]
  __int64 v102; // [rsp+B8h] [rbp-A8h]
  char v103; // [rsp+E0h] [rbp-80h]
  KIRQL v104; // [rsp+E0h] [rbp-80h]
  KIRQL v105; // [rsp+E0h] [rbp-80h]
  KIRQL v106; // [rsp+E0h] [rbp-80h]
  KIRQL v107; // [rsp+E0h] [rbp-80h]
  char v109; // [rsp+E4h] [rbp-7Ch] BYREF
  char v110; // [rsp+E5h] [rbp-7Bh] BYREF
  char v111[2]; // [rsp+E6h] [rbp-7Ah] BYREF
  unsigned __int16 v112; // [rsp+E8h] [rbp-78h]
  char v113; // [rsp+EAh] [rbp-76h] BYREF
  char v114[5]; // [rsp+EBh] [rbp-75h] BYREF
  NET_BUFFER_LIST *v115; // [rsp+F0h] [rbp-70h]
  unsigned int v116; // [rsp+F8h] [rbp-68h]
  int v117; // [rsp+FCh] [rbp-64h]
  __int64 v118; // [rsp+100h] [rbp-60h]
  char v119[4]; // [rsp+108h] [rbp-58h] BYREF
  int v120; // [rsp+10Ch] [rbp-54h]
  ULONG64 v121; // [rsp+110h] [rbp-50h]
  int v122; // [rsp+118h] [rbp-48h] BYREF
  int v123; // [rsp+11Ch] [rbp-44h] BYREF
  __int64 v124; // [rsp+120h] [rbp-40h]
  int **v125; // [rsp+128h] [rbp-38h]
  __int64 v126; // [rsp+130h] [rbp-30h]
  __int64 v127; // [rsp+138h] [rbp-28h] BYREF
  UINT64 v128; // [rsp+140h] [rbp-20h] BYREF
  __int128 v129; // [rsp+148h] [rbp-18h] BYREF
  __int64 v130; // [rsp+158h] [rbp-8h]
  __int64 v131; // [rsp+160h] [rbp+0h] BYREF
  __int128 v132; // [rsp+168h] [rbp+8h] BYREF
  __int64 v133; // [rsp+178h] [rbp+18h] BYREF
  __int64 v134; // [rsp+180h] [rbp+20h]
  UINT64 Signature; // [rsp+188h] [rbp+28h] BYREF
  unsigned __int64 v136; // [rsp+190h] [rbp+30h] BYREF
  unsigned __int16 *v137; // [rsp+198h] [rbp+38h]
  PVOID P; // [rsp+1A0h] [rbp+40h]
  unsigned __int64 QpcTimeStamp; // [rsp+1A8h] [rbp+48h] BYREF
  _DWORD *v140; // [rsp+1B0h] [rbp+50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+58h] BYREF
  _KLOCK_QUEUE_HANDLE v142; // [rsp+1D0h] [rbp+70h] BYREF
  _KLOCK_QUEUE_HANDLE v143; // [rsp+1E8h] [rbp+88h] BYREF
  _KLOCK_QUEUE_HANDLE v144; // [rsp+200h] [rbp+A0h] BYREF
  int v145[4]; // [rsp+218h] [rbp+B8h] BYREF
  __int64 v146[2]; // [rsp+228h] [rbp+C8h]
  __int64 v147; // [rsp+238h] [rbp+D8h]
  _OWORD v148[6]; // [rsp+240h] [rbp+E0h] BYREF
  int v149; // [rsp+330h] [rbp+1D0h]

  v15 = netBufferList;
  v112 = a6;
  v125 = a9;
  v117 = a10;
  v126 = a12;
  v140 = a14;
  v16 = 0LL;
  v124 = a2;
  v118 = a4;
  v116 = a8;
  v115 = netBufferList;
  LOWORD(v120) = 0;
  P = 0LL;
  v133 = 0LL;
  LODWORD(v134) = 0;
  *(_QWORD *)&v132 = 0LL;
  DWORD2(v132) = 0;
  memset(v148, 0, sizeof(v148));
  v149 = a7 - a8;
  v128 = 0LL;
  v147 = 0LL;
  v17 = 0;
  v130 = 0LL;
  v18 = 0;
  v131 = 0LL;
  v19 = 0;
  *(_OWORD *)v145 = 0LL;
  v111[0] = 0;
  *(_OWORD *)v146 = 0LL;
  v109 = 0;
  v129 = 0LL;
  v110 = 0;
  v127 = 0LL;
  Signature = 0LL;
  v136 = 0LL;
  if ( dword_1C021B840 )
  {
    v20 = KeQueryInterruptTimePrecise(&v136);
  }
  else
  {
    v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v18 = v109;
    v17 = v110;
  }
  v121 = v20;
  v123 = 0;
  v122 = 0;
  v103 = *(_BYTE *)(v124 + 24);
  if ( a13 )
  {
    SpinLock[57] = a13;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 1u);
    v18 = v109;
    v17 = v110;
  }
  if ( a5 )
  {
    v22 = (SpinLock[6] & 0x200) == 0;
    v113 = 0;
    v114[0] = 0;
    v119[0] = 0;
    if ( v22 )
    {
      v24 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
      if ( v24 )
      {
        v32 = v115;
        goto LABEL_41;
      }
      v15 = v115;
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
    v73 = SpinLock[61];
    if ( *(_QWORD *)(v73 + 264) && (*(_DWORD *)(v73 + 252) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000000u);
    }
    v74 = FwpsNetBufferListRetrieveContext0(v15, 4uLL, 1u, 0, &Signature);
    if ( !v74 && Signature )
    {
      WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v127);
    }
    WfpAlepSetLowboxLoopbackFlags(
      v127,
      v74,
      (SpinLock[6] & 0x2000000) != 0,
      *(unsigned int *)(SpinLock[61] + 256),
      v111,
      &v109,
      &v110);
    if ( (SpinLock[7] & 1) != 0 )
    {
      v78 = *(_QWORD *)(a13 + 424);
      v79 = *(_QWORD *)(v78 + 264) && (*(_DWORD *)(v78 + 252) & 0x4000) != 0;
      WfpAlepSetLowboxLoopbackFlags(v127, v74, v79, *(unsigned int *)(v78 + 256), &v113, v114, v119);
      if ( v113 )
      {
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x400000u);
      }
      if ( v114[0] )
      {
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x800000u);
      }
      v17 = v110;
      if ( !v110 )
      {
        goto LABEL_143;
      }
      _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x1000000u);
    }
    v17 = v110;
LABEL_143:
    v18 = v109;
  }
  SpinLock[46] = 0LL;
  SpinLock[48] = 0LL;
  SpinLock[50] = 0LL;
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    v21 = 44;
    *((_QWORD *)&v129 + 1) = &dword_1C0224074;
    v120 = 44;
    *(_QWORD *)&v129 = &dword_1C0224078;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      goto LABEL_129;
    }
    v22 = (SpinLock[6] & 0x200) == 0;
    v137 = (unsigned __int16 *)&unk_1C01E3C74;
    LODWORD(v133) = 3;
    LODWORD(v134) = _byteswap_ulong(***(_DWORD ***)(v124 + 16));
    LODWORD(v132) = 3;
    DWORD2(v132) = _byteswap_ulong(*(_DWORD *)v118);
    if ( v22 )
    {
      v24 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
      if ( v24 )
      {
        goto LABEL_131;
      }
      v24 = CheckAcceptBypassOnListeningSocket(SpinLock[68], *((_WORD *)SpinLock + 30), v23, a3, context, v145);
      if ( v24 )
      {
        goto LABEL_131;
      }
      if ( v145[0] != 4098 )
      {
        v25 = 0;
        if ( SpinLock != (PKSPIN_LOCK)-168LL )
        {
          v26 = *((_DWORD *)SpinLock + 50);
          if ( (v26 & 1) != 0 )
          {
            v25 = 2;
          }
          if ( (v26 & 0x800) != 0 )
          {
            v25 |= 0x10000u;
          }
        }
        if ( a5 )
        {
          v25 |= 1u;
        }
        v27 = v111[0];
        if ( v111[0] )
        {
          v25 |= 0x400000u;
        }
        if ( v18 )
        {
          v25 |= 0x800000u;
        }
        if ( v17 )
        {
          v25 |= 0x1000000u;
        }
        v24 = CheckAcceptBypass(
                SpinLock[68],
                (__int64)SpinLock,
                2,
                v124,
                a3,
                6,
                (__int64)v125,
                v25,
                v148,
                (__int64)v145);
        if ( v24 )
        {
          goto LABEL_131;
        }
        v19 = 1;
        if ( v145[0] != 4097 )
        {
          if ( v145[0] != 4098 )
          {
            goto LABEL_28;
          }
          v21 = v120;
          goto LABEL_129;
        }
        v80 = v120;
        v81 = (unsigned __int16 *)&unk_1C01E3C74;
LABEL_171:
        v101 = v17;
        v32 = v115;
        WfpAlepAuthorizeAccept(
          (__int64)SpinLock,
          v80,
          v81,
          v124,
          &v133,
          a3,
          v103,
          *(_QWORD *)(v124 + 8),
          v118,
          &v132,
          v112,
          v149,
          v116,
          (volatile signed __int32 *)v125,
          v117,
          a5,
          1,
          0LL,
          (__int64)v115,
          v126,
          v27,
          v18,
          v101,
          v127,
          (__int64)v145,
          (unsigned int *)&v123,
          &v122);
        v38 = WfpReportSysErrorAsNtStatus(v82, "WfpAleAuthorizeAccept", -1073741790);
LABEL_38:
        v24 = v38;
        goto LABEL_39;
      }
LABEL_129:
      *((_WORD *)SpinLock + 208) = v21;
      v71 = v21;
LABEL_130:
      KfdGetLayerCacheEpoch(v71, (__int64)(SpinLock + 51));
      _InterlockedIncrement((volatile signed __int32 *)&v129);
      v24 = 0LL;
LABEL_131:
      v32 = v115;
      goto LABEL_39;
    }
    goto LABEL_134;
  }
  v21 = 46;
  *((_QWORD *)&v129 + 1) = &dword_1C0224098;
  LOWORD(v120) = 46;
  *(_QWORD *)&v129 = &dword_1C022409C;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
  {
    goto LABEL_129;
  }
  v22 = (SpinLock[6] & 0x200) == 0;
  v137 = (unsigned __int16 *)&unk_1C01E3CC6;
  LODWORD(v133) = 11;
  v72 = **(_QWORD **)(v124 + 16);
  *((_QWORD *)&v132 + 1) = v118;
  v134 = v72;
  LODWORD(v132) = 11;
  if ( !v22 )
  {
LABEL_134:
    v27 = v111[0];
    goto LABEL_28;
  }
  v24 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
  if ( v24 )
  {
    goto LABEL_131;
  }
  v24 = CheckAcceptBypassOnListeningSocket(SpinLock[68], *((_WORD *)SpinLock + 30), v83, a3, context, v145);
  if ( v24 )
  {
    goto LABEL_131;
  }
  if ( v145[0] == 4098 )
  {
    goto LABEL_129;
  }
  v84 = 0;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v84 = 2 * (SpinLock[25] & 1);
    if ( (SpinLock[25] & 0x800) != 0 )
    {
      v84 |= 0x10000u;
    }
  }
  v27 = v111[0];
  v85 = v84 | 1;
  if ( !a5 )
  {
    v85 = v84;
  }
  if ( v111[0] )
  {
    v85 |= 0x400000u;
  }
  if ( v18 )
  {
    v85 |= 0x800000u;
  }
  if ( v17 )
  {
    v85 |= 0x1000000u;
  }
  v24 = CheckAcceptBypass(SpinLock[68], (__int64)SpinLock, 23, v124, a3, 6, (__int64)v125, v85, v148, (__int64)v145);
  if ( v24 )
  {
    goto LABEL_131;
  }
  v19 = 1;
  if ( v145[0] == 4097 )
  {
    v80 = 46;
    v81 = (unsigned __int16 *)&unk_1C01E3CC6;
    goto LABEL_171;
  }
  if ( v145[0] == 4098 )
  {
    v71 = 46LL;
    *((_WORD *)SpinLock + 208) = 46;
    goto LABEL_130;
  }
LABEL_28:
  v24 = 0LL;
  P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'ppwF');
  v16 = (char *)P;
  if ( !P )
  {
    v24 = WfpReportSysErrorAsNtStatus(v28, "ExAllocatePool2", -1073741801);
  }
  if ( v24 )
  {
    WfpReportError(v24, "WfpPoolAllocNonPaged");
    goto LABEL_131;
  }
  v29 = v124;
  *((_DWORD *)v16 + 3) = 3;
  *((_QWORD *)v16 + 2) = 0LL;
  *((_WORD *)v16 + 108) = *((_WORD *)SpinLock + 30);
  v30 = (_DWORD *)v118;
  *((_QWORD *)v16 + 28) = v29;
  *((_WORD *)v16 + 116) = a3;
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    *(_DWORD *)(v16 + 234) = *v30;
  }
  else
  {
    *(_OWORD *)(v16 + 234) = *(_OWORD *)v30;
  }
  v31 = v112;
  *((_QWORD *)v16 + 9) = v121;
  *((_QWORD *)v16 + 3) = WfpAlepAuthorizeReceiveCompletion;
  v102 = v127;
  v100 = v17;
  v32 = v115;
  v99 = v18;
  v33 = v120;
  v98 = v27;
  v34 = (volatile signed __int32 *)v125;
  v97 = v126;
  v96 = v115;
  *((_WORD *)v16 + 125) = v31;
  v95 = v117;
  v35 = v116;
  v16[80] = 1;
  v94 = v35;
  *(_OWORD *)(v16 + 88) = *(_OWORD *)(SpinLock + 21);
  v93 = v31;
  v36 = v137;
  *(_OWORD *)(v16 + 104) = *(_OWORD *)(SpinLock + 23);
  v92 = v118;
  *(_OWORD *)(v16 + 120) = *(_OWORD *)(SpinLock + 25);
  *(_OWORD *)(v16 + 136) = *(_OWORD *)(SpinLock + 27);
  *(_OWORD *)(v16 + 152) = *(_OWORD *)(SpinLock + 29);
  *(_OWORD *)(v16 + 168) = *(_OWORD *)(SpinLock + 31);
  *(_OWORD *)(v16 + 184) = *(_OWORD *)(SpinLock + 33);
  *((_QWORD *)v16 + 25) = SpinLock[35];
  v37 = *(_QWORD *)(v29 + 8);
  v145[0] = 4097;
  v24 = WfpAlepAuthorizeAccept(
          (__int64)SpinLock,
          v33,
          v36,
          v29,
          &v133,
          a3,
          v103,
          v37,
          v92,
          &v132,
          v93,
          v149,
          v94,
          v34,
          v95,
          a5,
          0,
          (__int64)v16,
          (__int64)v96,
          v97,
          v98,
          v99,
          v100,
          v102,
          (__int64)v145,
          (unsigned int *)&v123,
          &v122);
  if ( !v24 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v129);
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids, SpinLock);
      }
      v38 = AleCacheAcceptBypass(
              (v146[1] & 0x1000000000LL) != 0,
              v33,
              (__int64)SpinLock,
              v124,
              (__int64)v34,
              (__int64)v148);
      goto LABEL_38;
    }
  }
LABEL_39:
  if ( v127 )
  {
    WfpAleDereferenceEndpoint(v127, 15);
  }
LABEL_41:
  if ( v24 )
  {
    v145[0] = 4097;
  }
  v39 = v124;
  LODWORD(v40) = 0;
  QpcTimeStamp = 0LL;
  v41 = *(_BYTE *)(v124 + 24);
  if ( dword_1C021B840 && qword_1C0222A70 )
  {
    if ( v16 )
    {
      if ( v16[81] )
      {
        goto LABEL_44;
      }
      v66 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      v67 = *((_QWORD *)v16 + 9);
      if ( v66 > v67 )
      {
        v40 = (v66 - v67) / 0xA;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'tgha');
    if ( !Pool2 && (v70 = WfpReportSysErrorAsNtStatus(v68, "ExAllocatePool2", -1073741801)) != 0 )
    {
      WfpReportError(v70, "WfpPoolAllocNonPaged");
    }
    else
    {
      Pool2[4] = v41;
      *(_DWORD *)Pool2 = 1;
      *((_DWORD *)Pool2 + 2) = v40;
      NetioInsertWorkQueue((__int64)&unk_1C0222A50, (__int64)(Pool2 + 16));
    }
  }
LABEL_44:
  if ( v145[0] != 4097 )
  {
    SpinLock[59] = v39;
    v42 = *(_QWORD *)(v39 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v42
                                      + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
    }
    v43 = Signature;
    v44 = a3;
    *((_WORD *)SpinLock + 31) = a3;
    if ( v43 )
    {
      SpinLock[92] = v43;
    }
    if ( v111[0] )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x4000000u);
    }
    else if ( v109 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x8000000u);
    }
    if ( v110 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80000000);
    }
    v45 = v125;
    ProfileIdFromPacketInbound = 0;
    if ( v125[6][5] == 131 )
    {
      if ( v115 )
      {
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v125, (__int64)v115, v115);
      }
      goto LABEL_106;
    }
    if ( !v115 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v125 + 14);
      goto LABEL_106;
    }
    v47 = (int)v115->NetBufferListInfo[16];
    v48 = 0;
    v116 = 0;
    v49 = 0;
    LODWORD(v121) = 0;
    v50 = 0;
    if ( !v47 )
    {
      goto LABEL_103;
    }
    ThreadObjectCompartmentId = **v125;
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v104 = KfRaiseIrql(2u);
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
      KeLowerIrql(v104);
      goto LABEL_78;
    }
    while ( 1 )
    {
      v54 = v53 - 6;
      if ( *((_DWORD *)v53 - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
      v53 = (_QWORD *)*v53;
      if ( v53 == v52 )
      {
        v49 = 0;
        goto LABEL_211;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v54 + 8);
    _InterlockedDecrement(&dword_1C0219760);
    KeLowerIrql(v104);
    if ( v54 )
    {
      v105 = KfRaiseIrql(2u);
      memset(&v142, 0, sizeof(v142));
      _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
      if ( !KeTestSpinLock(v54 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v54 + 18, &v142);
        _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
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
          v56 = v55 - 22;
          if ( *((_DWORD *)v55 - 42) == v47 )
          {
            break;
          }
          v55 = (_QWORD *)*v55;
          if ( v55 == v54 + 20 )
          {
            goto LABEL_212;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
      KeLowerIrql(v105);
      if ( *((int *)v54 + 8) <= 0 )
      {
        goto LABEL_213;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v54 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          (PIO_WORKITEM)v54[16],
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          v54);
      }
      if ( v56 )
      {
        v57 = *((_DWORD *)v56 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v56 + 14);
        v49 = 1;
        LODWORD(v121) = 1;
        if ( !v57 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v56[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v56);
          }
LABEL_78:
          v58 = **v125;
          if ( !v58 )
          {
            v58 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
          }
          v106 = KfRaiseIrql(2u);
          memset(&v143, 0, sizeof(v143));
          _InterlockedIncrement(&dword_1C0213D90);
          if ( !KeTestSpinLock(&qword_1C0213D88) )
          {
            _InterlockedDecrement(&dword_1C0213D90);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v143);
            _InterlockedIncrement(&dword_1C0213D90);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
          }
          v59 = (_QWORD **)(qword_1C0213D80 + 16LL * (v58 & (unsigned int)(dword_1C0213D7C - 1)));
          v60 = *v59;
          if ( *v59 == v59 )
          {
LABEL_217:
            _InterlockedDecrement(&dword_1C0213D90);
            KeLowerIrql(v106);
            v48 = v116;
            v50 = v116;
LABEL_100:
            if ( v49 )
            {
              if ( v50 )
              {
                goto LABEL_102;
              }
              v45 = v125;
            }
            else
            {
              if ( !v50 )
              {
LABEL_102:
                v45 = v125;
                if ( ProfileIdFromPacketInbound < v48 )
                {
LABEL_104:
                  if ( !v49 && !v50 )
                  {
                    ProfileIdFromPacketInbound = *((_DWORD *)v45 + 14);
                  }
                  goto LABEL_105;
                }
LABEL_103:
                ProfileIdFromPacketInbound = v48;
                goto LABEL_104;
              }
              v45 = v125;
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
              WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v128, &v131);
              if ( (SpinLock[6] & 0x200) != 0 )
              {
                v87 = SpinLock[60];
              }
              else
              {
                v87 = *(_QWORD *)(SpinLock[68] + 480);
              }
              WfpAleAuditEvent(
                5156,
                8,
                v120,
                *(const wchar_t **)(v87 + 16),
                *(unsigned __int16 *)(v87 + 10),
                *((_WORD *)SpinLock + 30),
                v124,
                v44,
                (unsigned int *)v118,
                v112,
                *((_WORD *)SpinLock + 20),
                *(_QWORD *)(v87 + 32),
                v128,
                v131,
                v146[0],
                v145[0],
                v123,
                v122,
                a5);
            }
            v32 = v115;
            goto LABEL_108;
          }
          while ( 1 )
          {
            v61 = v60 - 6;
            if ( *((_DWORD *)v60 - 12) == v58 )
            {
              break;
            }
            v60 = (_QWORD *)*v60;
            if ( v60 == v59 )
            {
              v49 = v121;
              goto LABEL_217;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v61 + 8);
          _InterlockedDecrement(&dword_1C0213D90);
          KeLowerIrql(v106);
          if ( v61 )
          {
            v107 = KfRaiseIrql(2u);
            memset(&v144, 0, sizeof(v144));
            _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
            if ( !KeTestSpinLock(v61 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v61 + 18, &v144);
              _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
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
                {
                  break;
                }
                v62 = (_QWORD *)*v62;
                if ( v62 == v61 + 20 )
                {
                  goto LABEL_218;
                }
              }
              _InterlockedIncrement((volatile signed __int32 *)v63 + 38);
            }
            _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
            KeLowerIrql(v107);
            if ( *((int *)v61 + 8) <= 0 )
            {
              goto LABEL_219;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 8, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem(
                (PIO_WORKITEM)v61[16],
                (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                v61);
            }
            if ( v63 )
            {
              v57 = *((_DWORD *)v63 + 38) <= 0;
              v50 = 1;
              v48 = *((_DWORD *)v63 + 14);
              v116 = v48;
              if ( !v57 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v63 + 38, 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem(
                    (PIO_WORKITEM)v63[18],
                    (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                    DelayedWorkQueue,
                    v63);
                  v48 = v116;
                  v50 = 1;
                }
                goto LABEL_99;
              }
LABEL_219:
              KeBugCheck(0x1Cu);
            }
          }
          v48 = v116;
          v50 = v116;
LABEL_99:
          v49 = v121;
          goto LABEL_100;
        }
LABEL_213:
        KeBugCheck(0x1Cu);
      }
    }
    v49 = 0;
    goto LABEL_78;
  }
  _InterlockedIncrement(*((volatile signed __int32 **)&v129 + 1));
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      v75 = (unsigned int *)v118;
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v76 = v112;
        LODWORD(v91) = *((_DWORD *)SpinLock + 10);
        *(_DWORD *)v90 = v112;
        *(_DWORD *)v89 = a3;
        WPP_SF_S_IPV4_d_IPV4_dd(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
          *(const wchar_t **)(SpinLock[60] + 16),
          **(_QWORD **)(v39 + 16),
          *(_QWORD *)v89,
          v118,
          *(_QWORD *)v90,
          v91);
        goto LABEL_152;
      }
LABEL_151:
      v76 = v112;
LABEL_152:
      v77 = a3;
      goto LABEL_153;
    }
LABEL_150:
    v75 = (unsigned int *)v118;
    goto LABEL_151;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
  {
    goto LABEL_150;
  }
  v75 = (unsigned int *)v118;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
  {
    goto LABEL_151;
  }
  v76 = v112;
  v77 = a3;
  LODWORD(v91) = *((_DWORD *)SpinLock + 10);
  *(_DWORD *)v90 = v112;
  *(_DWORD *)v89 = a3;
  WPP_SF_S_IPV6_d_IPV6_dd(
    WPP_GLOBAL_Control->Logger,
    0xDu,
    (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
    *(const wchar_t **)(SpinLock[60] + 16),
    **(_QWORD **)(v39 + 16),
    *(_QWORD *)v89,
    v118,
    *(_QWORD *)v90,
    v91);
LABEL_153:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v128, &v131);
    if ( (SpinLock[6] & 0x200) != 0 )
    {
      v86 = SpinLock[60];
    }
    else
    {
      v86 = *(_QWORD *)(SpinLock[68] + 480);
    }
    WfpAleAuditEvent(
      5157,
      16,
      v120,
      *(const wchar_t **)(v86 + 16),
      *(unsigned __int16 *)(v86 + 10),
      *((_WORD *)SpinLock + 30),
      v39,
      v77,
      v75,
      v76,
      *((_WORD *)SpinLock + 20),
      *(_QWORD *)(v86 + 32),
      v128,
      v131,
      v146[0],
      v145[0],
      v123,
      v122,
      a5);
  }
LABEL_108:
  *v140 = v147;
  if ( (_DWORD)v24 == 259 )
  {
    LODWORD(v24) = -1073741790;
    WfpReportStatus(-1073741790, "WfpAleAuthorizeAccept", 2292LL);
  }
  if ( (SpinLock[6] & 0x1000000) != 0 && !(_DWORD)v24 )
  {
    v128 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v32, 5uLL, 1u, 0, &v128) )
    {
      SpinLock[56] = v128;
    }
  }
  if ( v115 )
  {
    v115->Flags &= ~0x800000u;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( *((_QWORD *)&v148[5] + 1) )
  {
    WfpPoolFree((void **)&v148[5] + 1);
    *((_QWORD *)&v148[5] + 1) = 0LL;
    LODWORD(v148[5]) = 0;
  }
  if ( (v24 & 0x80000000) != 0LL )
  {
    WfpReportStatus(v24, "WfpAleAuthorizeAccept", 2339LL);
  }
  return (unsigned int)v24;
}
