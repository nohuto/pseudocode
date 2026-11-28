/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C0010CF0
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 * Callees:
 *     AleCacheAcceptBypass @ 0x1C000F184 (AleCacheAcceptBypass.c)
 *     CheckAcceptBypass @ 0x1C000F404 (CheckAcceptBypass.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00136E0 (CheckAcceptBypassOnListeningSocket.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
 *     WfpAlepSetLowboxLoopbackFlags @ 0x1C00AF300 (WfpAlepSetLowboxLoopbackFlags.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0157D50 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0157E2C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0161464 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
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
        int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        __int64 a13,
        _DWORD *a14)
{
  NET_BUFFER_LIST *v15; // r15
  __int64 Pool2; // r13
  char v17; // r14
  char v18; // r12
  int v19; // esi
  __int64 v20; // rax
  unsigned int v21; // edi
  bool v22; // zf
  void *v23; // r15
  KSPIN_LOCK v24; // rdi
  int v25; // r8d
  __int64 v26; // r15
  __int16 v27; // si
  int v28; // ecx
  int v29; // eax
  char v30; // di
  __int64 v31; // rcx
  __int16 v32; // cx
  _DWORD *v33; // rax
  __int16 v34; // dx
  int **v35; // r14
  NET_BUFFER_LIST *v36; // r12
  __int64 v37; // r9
  int v38; // eax
  int v39; // edx
  __int64 v40; // rax
  unsigned __int64 v41; // rsi
  char v42; // r14
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdi
  __int64 v47; // r8
  UINT64 v48; // rax
  __int16 v49; // si
  int **v50; // r15
  unsigned int ProfileIdFromPacketInbound; // r12d
  int v52; // r14d
  unsigned int v53; // eax
  int v54; // esi
  int v55; // ecx
  int ThreadObjectCompartmentId; // edi
  _QWORD **v57; // rcx
  _QWORD *v58; // rax
  _QWORD *v59; // rsi
  _QWORD *v60; // rax
  volatile signed __int32 *v61; // rdi
  bool v62; // cc
  int v63; // edi
  _QWORD **v64; // rcx
  _QWORD *v65; // rax
  _QWORD *v66; // rsi
  _QWORD *v67; // rax
  _QWORD *v68; // rdi
  KSPIN_LOCK v69; // rax
  __int64 v71; // rcx
  __int64 v72; // rcx
  KSPIN_LOCK v73; // rcx
  int v74; // r8d
  NTSTATUS v75; // r14d
  int v76; // r8d
  __int64 v77; // r14
  __int16 v78; // si
  int v79; // r8d
  __int16 v80; // si
  int v81; // ecx
  int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rcx
  int v85; // edx
  void *v86; // r8
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rax
  KSPIN_LOCK v90; // r9
  KSPIN_LOCK v91; // r9
  int context; // [rsp+20h] [rbp-140h]
  __int64 v93; // [rsp+38h] [rbp-128h]
  __int64 v94; // [rsp+40h] [rbp-120h]
  __int16 v95; // [rsp+50h] [rbp-110h]
  int v96; // [rsp+70h] [rbp-F0h]
  NET_BUFFER_LIST *v97; // [rsp+90h] [rbp-D0h]
  __int64 v98; // [rsp+98h] [rbp-C8h]
  char v99; // [rsp+A0h] [rbp-C0h]
  char v100; // [rsp+A0h] [rbp-C0h]
  char v101; // [rsp+A8h] [rbp-B8h]
  char v102; // [rsp+A8h] [rbp-B8h]
  char v103; // [rsp+B0h] [rbp-B0h]
  __int64 v104; // [rsp+B8h] [rbp-A8h]
  char v105; // [rsp+E0h] [rbp-80h]
  KIRQL v106; // [rsp+E0h] [rbp-80h]
  KIRQL v107; // [rsp+E0h] [rbp-80h]
  KIRQL v108; // [rsp+E0h] [rbp-80h]
  KIRQL v109; // [rsp+E0h] [rbp-80h]
  char v110; // [rsp+E2h] [rbp-7Eh] BYREF
  char v111; // [rsp+E3h] [rbp-7Dh] BYREF
  unsigned __int16 v112; // [rsp+E4h] [rbp-7Ch]
  char v113[2]; // [rsp+E6h] [rbp-7Ah] BYREF
  __int16 v114; // [rsp+E8h] [rbp-78h]
  __int64 v115; // [rsp+F0h] [rbp-70h]
  char v116; // [rsp+F8h] [rbp-68h] BYREF
  char v117[7]; // [rsp+F9h] [rbp-67h] BYREF
  NET_BUFFER_LIST *v118; // [rsp+100h] [rbp-60h]
  int v119; // [rsp+108h] [rbp-58h]
  __int64 v120; // [rsp+110h] [rbp-50h]
  unsigned int v121; // [rsp+118h] [rbp-48h]
  int v122; // [rsp+11Ch] [rbp-44h]
  __int64 v123; // [rsp+120h] [rbp-40h]
  char v124[8]; // [rsp+128h] [rbp-38h] BYREF
  void *v125; // [rsp+130h] [rbp-30h]
  int v126; // [rsp+138h] [rbp-28h] BYREF
  int v127; // [rsp+13Ch] [rbp-24h] BYREF
  int **v128; // [rsp+140h] [rbp-20h]
  __int64 v129; // [rsp+148h] [rbp-18h]
  __int64 v130; // [rsp+150h] [rbp-10h]
  UINT64 v131; // [rsp+158h] [rbp-8h] BYREF
  __int128 v132; // [rsp+160h] [rbp+0h] BYREF
  __int64 v133; // [rsp+170h] [rbp+10h]
  __int64 v134; // [rsp+178h] [rbp+18h] BYREF
  __int64 v135; // [rsp+180h] [rbp+20h] BYREF
  __int64 v136; // [rsp+188h] [rbp+28h]
  __int64 v137; // [rsp+190h] [rbp+30h] BYREF
  __int64 v138; // [rsp+198h] [rbp+38h]
  UINT64 Signature; // [rsp+1A0h] [rbp+40h] BYREF
  __int64 v140; // [rsp+1A8h] [rbp+48h] BYREF
  __int64 v141; // [rsp+1B0h] [rbp+50h]
  __int64 v142; // [rsp+1B8h] [rbp+58h] BYREF
  _DWORD *v143; // [rsp+1C0h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+1E0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+1F8h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+210h] [rbp+B0h] BYREF
  int v148[4]; // [rsp+228h] [rbp+C8h] BYREF
  __int64 v149[2]; // [rsp+238h] [rbp+D8h]
  __int64 v150; // [rsp+248h] [rbp+E8h]
  _OWORD v151[6]; // [rsp+250h] [rbp+F0h] BYREF
  int v152; // [rsp+340h] [rbp+1E0h]

  v15 = netBufferList;
  v114 = a6;
  v128 = a9;
  v119 = a10;
  v129 = a12;
  v143 = a14;
  v112 = a3;
  Pool2 = 0LL;
  v115 = a2;
  v123 = a4;
  v122 = a8;
  v118 = netBufferList;
  LOWORD(v121) = 0;
  v137 = 0LL;
  LODWORD(v138) = 0;
  v135 = 0LL;
  LODWORD(v136) = 0;
  memset(v151, 0, sizeof(v151));
  v152 = a7 - a8;
  v131 = 0LL;
  v150 = 0LL;
  v17 = 0;
  v133 = 0LL;
  v18 = 0;
  v134 = 0LL;
  v19 = 0;
  *(_OWORD *)v148 = 0LL;
  v113[0] = 0;
  *(_OWORD *)v149 = 0LL;
  v110 = 0;
  v132 = 0LL;
  v111 = 0;
  v130 = 0LL;
  Signature = 0LL;
  v140 = 0LL;
  if ( dword_1C0211880 )
  {
    v20 = KeQueryInterruptTimePrecise(&v140);
  }
  else
  {
    v20 = MEMORY[0xFFFFF78000000008];
    v18 = v110;
    v17 = v111;
  }
  v141 = v20;
  v127 = 0;
  v126 = 0;
  v105 = *(_BYTE *)(v115 + 24);
  if ( a13 )
  {
    SpinLock[57] = a13;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 1u);
    v18 = v110;
    v17 = v111;
  }
  if ( a5 )
  {
    v22 = (SpinLock[6] & 0x200) == 0;
    v116 = 0;
    v117[0] = 0;
    v124[0] = 0;
    if ( v22 )
    {
      v120 = InitializeEndpointContextFromParentContext(SpinLock);
      LODWORD(v26) = v120;
      if ( v120 )
      {
        v36 = v118;
        v24 = v115;
LABEL_142:
        v148[0] = 4097;
        goto LABEL_41;
      }
      v15 = v118;
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
    v73 = SpinLock[61];
    if ( *(_QWORD *)(v73 + 240) && (*(_DWORD *)(v73 + 228) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000000u);
    v75 = FwpsNetBufferListRetrieveContext0(v15, 4uLL, 1u, 0, &Signature);
    if ( !v75 && Signature )
      WfpAleAcquireEndpoint(Signature);
    LOBYTE(v74) = (SpinLock[6] & 0x2000000) != 0;
    WfpAlepSetLowboxLoopbackFlags(
      v130,
      v75,
      v74,
      *(_DWORD *)(SpinLock[61] + 232),
      (__int64)v113,
      (__int64)&v110,
      (__int64)&v111);
    v76 = *((_DWORD *)SpinLock + 14);
    if ( (v76 & 1) != 0 )
    {
      v83 = *(_QWORD *)(a13 + 424);
      LOBYTE(v76) = *(_QWORD *)(v83 + 240) && (*(_DWORD *)(v83 + 228) & 0x4000) != 0;
      WfpAlepSetLowboxLoopbackFlags(
        v130,
        v75,
        v76,
        *(_DWORD *)(v83 + 232),
        (__int64)&v116,
        (__int64)v117,
        (__int64)v124);
      if ( v116 )
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x400000u);
      if ( v117[0] )
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x800000u);
      v17 = v111;
      if ( !v111 )
        goto LABEL_138;
      _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x1000000u);
    }
    v17 = v111;
LABEL_138:
    v18 = v110;
  }
  SpinLock[46] = 0LL;
  SpinLock[48] = 0LL;
  SpinLock[50] = 0LL;
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    v21 = 44;
    *((_QWORD *)&v132 + 1) = &dword_1C0219D54;
    v121 = 44;
    *(_QWORD *)&v132 = &dword_1C0219D58;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
    {
      v22 = (SpinLock[6] & 0x200) == 0;
      v23 = &unk_1C01D8E44;
      v24 = v115;
      LODWORD(v137) = 3;
      v125 = &unk_1C01D8E44;
      LODWORD(v138) = _byteswap_ulong(***(_DWORD ***)(v115 + 16));
      LODWORD(v135) = 3;
      LODWORD(v136) = _byteswap_ulong(*(_DWORD *)v123);
      if ( v22 )
      {
        v120 = InitializeEndpointContextFromParentContext(SpinLock);
        v26 = v120;
        if ( v120 )
          goto LABEL_202;
        v27 = v112;
        v120 = CheckAcceptBypassOnListeningSocket(
                 SpinLock[68],
                 *((unsigned __int16 *)SpinLock + 30),
                 v25,
                 v112,
                 context,
                 (__int64)v148);
        v26 = v120;
        if ( v120 )
          goto LABEL_202;
        if ( v148[0] != 4098 )
        {
          v28 = 0;
          if ( SpinLock != (PKSPIN_LOCK)-168LL )
          {
            v29 = *((_DWORD *)SpinLock + 50);
            if ( (v29 & 1) != 0 )
              v28 = 2;
            if ( (v29 & 0x800) != 0 )
              v28 |= 0x10000u;
          }
          if ( a5 )
            v28 |= 1u;
          v30 = v113[0];
          if ( v113[0] )
            v28 |= 0x400000u;
          if ( v18 )
            v28 |= 0x800000u;
          if ( v17 )
            v28 |= 0x1000000u;
          v120 = CheckAcceptBypass(
                   SpinLock[68],
                   (__int64)SpinLock,
                   2,
                   v115,
                   v27,
                   6,
                   (__int64)v128,
                   v28,
                   v151,
                   (__int64)v148);
          v26 = v120;
          if ( v120 )
            goto LABEL_173;
          v19 = 1;
          if ( v148[0] != 4097 )
          {
            if ( v148[0] != 4098 )
            {
              v23 = &unk_1C01D8E44;
              goto LABEL_29;
            }
            v84 = v121;
            *((_WORD *)SpinLock + 208) = v121;
LABEL_191:
            KfdGetLayerCacheEpoch(v84, SpinLock + 51);
            _InterlockedIncrement((volatile signed __int32 *)&v132);
            v36 = v118;
            v24 = v115;
            v26 = 0LL;
            v120 = 0LL;
            goto LABEL_38;
          }
          v85 = v121;
          v86 = &unk_1C01D8E44;
LABEL_194:
          v102 = v18;
          v36 = v118;
          v100 = v30;
          v24 = v115;
          WfpAlepAuthorizeAccept(
            (_DWORD)SpinLock,
            v85,
            (_DWORD)v86,
            v115,
            (__int64)&v137,
            v112,
            v105,
            *(_QWORD *)(v115 + 8),
            v123,
            (__int64)&v135,
            v114,
            v152,
            v122,
            (__int64)v128,
            v119,
            a5,
            1,
            0LL,
            (__int64)v118,
            v129,
            v100,
            v102,
            v17,
            v130,
            (__int64)v148,
            (__int64)&v127,
            (__int64)&v126);
          v40 = WfpReportSysErrorAsNtStatus(v87, "WfpAleAuthorizeAccept", 3221225506LL);
LABEL_37:
          v26 = v40;
          v120 = v40;
          goto LABEL_38;
        }
        v71 = v121;
        *((_WORD *)SpinLock + 208) = v121;
LABEL_126:
        KfdGetLayerCacheEpoch(v71, SpinLock + 51);
        _InterlockedIncrement((volatile signed __int32 *)&v132);
        v36 = v118;
        v26 = 0LL;
        v120 = 0LL;
        goto LABEL_38;
      }
      goto LABEL_129;
    }
LABEL_189:
    *((_WORD *)SpinLock + 208) = v21;
    v84 = v21;
    goto LABEL_191;
  }
  v21 = 46;
  *((_QWORD *)&v132 + 1) = &dword_1C0219D78;
  LOWORD(v121) = 46;
  *(_QWORD *)&v132 = &dword_1C0219D7C;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_189;
  v22 = (SpinLock[6] & 0x200) == 0;
  v23 = &unk_1C01D8E96;
  v24 = v115;
  LODWORD(v137) = 11;
  v125 = &unk_1C01D8E96;
  v72 = **(_QWORD **)(v115 + 16);
  v136 = v123;
  v138 = v72;
  LODWORD(v135) = 11;
  if ( !v22 )
  {
LABEL_129:
    v30 = v113[0];
    goto LABEL_29;
  }
  v120 = InitializeEndpointContextFromParentContext(SpinLock);
  v26 = v120;
  if ( v120 )
    goto LABEL_202;
  v80 = v112;
  v120 = CheckAcceptBypassOnListeningSocket(
           SpinLock[68],
           *((unsigned __int16 *)SpinLock + 30),
           v79,
           v112,
           context,
           (__int64)v148);
  v26 = v120;
  if ( v120 )
    goto LABEL_202;
  if ( v148[0] == 4098 )
  {
    v71 = 46LL;
    *((_WORD *)SpinLock + 208) = 46;
    goto LABEL_126;
  }
  v81 = 0;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v82 = *((_DWORD *)SpinLock + 50);
    if ( (v82 & 1) != 0 )
      v81 = 2;
    if ( (v82 & 0x800) != 0 )
      v81 |= 0x10000u;
  }
  if ( a5 )
    v81 |= 1u;
  v30 = v113[0];
  if ( v113[0] )
    v81 |= 0x400000u;
  if ( v18 )
    v81 |= 0x800000u;
  if ( v17 )
    v81 |= 0x1000000u;
  v120 = CheckAcceptBypass(SpinLock[68], (__int64)SpinLock, 23, v115, v80, 6, (__int64)v128, v81, v151, (__int64)v148);
  v26 = v120;
  if ( v120 )
    goto LABEL_173;
  v19 = 1;
  if ( v148[0] == 4097 )
  {
    v85 = 46;
    v86 = &unk_1C01D8E96;
    goto LABEL_194;
  }
  if ( v148[0] == 4098 )
  {
    v84 = 46LL;
    *((_WORD *)SpinLock + 208) = 46;
    goto LABEL_191;
  }
  v23 = &unk_1C01D8E96;
LABEL_29:
  Pool2 = ExAllocatePool2(64LL, 344LL, 1886418758LL);
  if ( Pool2 )
    goto LABEL_30;
  v88 = WfpReportSysErrorAsNtStatus(v31, "ExAllocatePool2", 3221225495LL);
  v26 = v88;
  v120 = v88;
  if ( v88 )
  {
    WfpReportError(v88, "WfpPoolAllocNonPaged");
LABEL_173:
    v24 = v115;
LABEL_202:
    v36 = v118;
    goto LABEL_38;
  }
  LODWORD(v23) = (_DWORD)v125;
LABEL_30:
  v32 = v112;
  *(_DWORD *)(Pool2 + 12) = 3;
  *(_QWORD *)(Pool2 + 16) = 0LL;
  *(_WORD *)(Pool2 + 216) = *((_WORD *)SpinLock + 30);
  *(_QWORD *)(Pool2 + 224) = v115;
  v33 = (_DWORD *)v123;
  *(_WORD *)(Pool2 + 232) = v32;
  if ( *((_WORD *)SpinLock + 30) == 2 )
    *(_DWORD *)(Pool2 + 234) = *v33;
  else
    *(_OWORD *)(Pool2 + 234) = *(_OWORD *)v33;
  v34 = v114;
  *(_QWORD *)(Pool2 + 72) = v141;
  *(_QWORD *)(Pool2 + 24) = WfpAlepAuthorizeReceiveCompletion;
  v104 = v130;
  v103 = v17;
  v35 = v128;
  v101 = v18;
  v36 = v118;
  v99 = v30;
  v24 = v115;
  v98 = v129;
  v37 = v115;
  v97 = v118;
  *(_WORD *)(Pool2 + 250) = v34;
  v96 = v119;
  v38 = v122;
  *(_BYTE *)(Pool2 + 80) = 1;
  *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(SpinLock + 21);
  v95 = v34;
  v39 = (unsigned __int16)v121;
  *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(SpinLock + 23);
  v94 = v123;
  *(_OWORD *)(Pool2 + 120) = *(_OWORD *)(SpinLock + 25);
  *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(SpinLock + 27);
  *(_OWORD *)(Pool2 + 152) = *(_OWORD *)(SpinLock + 29);
  *(_OWORD *)(Pool2 + 168) = *(_OWORD *)(SpinLock + 31);
  *(_OWORD *)(Pool2 + 184) = *(_OWORD *)(SpinLock + 33);
  *(_QWORD *)(Pool2 + 200) = SpinLock[35];
  v93 = *(_QWORD *)(v37 + 8);
  v148[0] = 4097;
  v120 = WfpAlepAuthorizeAccept(
           (_DWORD)SpinLock,
           v39,
           (_DWORD)v23,
           v37,
           (__int64)&v137,
           v32,
           v105,
           v93,
           v94,
           (__int64)&v135,
           v95,
           v152,
           v38,
           (__int64)v35,
           v96,
           a5,
           0,
           Pool2,
           (__int64)v97,
           v98,
           v99,
           v101,
           v103,
           v104,
           (__int64)v148,
           (__int64)&v127,
           (__int64)&v126);
  v26 = v120;
  if ( !v120 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v132);
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_bc90138baf40303425b9c727e26eee93_Traceguids, SpinLock);
      }
      v40 = AleCacheAcceptBypass(
              (v149[1] & 0x1000000000LL) != 0,
              v121,
              (__int64)SpinLock,
              v24,
              (__int64)v35,
              (__int64)v151);
      goto LABEL_37;
    }
  }
LABEL_38:
  if ( v130 )
    WfpAleDereferenceEndpoint(v130, 15LL);
  if ( v26 )
    goto LABEL_142;
LABEL_41:
  LODWORD(v41) = 0;
  v42 = *(_BYTE *)(v24 + 24);
  v142 = 0LL;
  if ( dword_1C0211880 && qword_1C02193F0 )
  {
    if ( Pool2 )
    {
      if ( *(_BYTE *)(Pool2 + 81) )
        goto LABEL_50;
      v43 = KeQueryInterruptTimePrecise(&v142);
      v44 = *(_QWORD *)(Pool2 + 72);
      if ( v43 > v44 )
        v41 = (v43 - v44) / 0xA;
    }
    v46 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( v46 || (v89 = WfpReportSysErrorAsNtStatus(v45, "ExAllocatePool2", 3221225495LL)) == 0 )
    {
      *(_DWORD *)v46 = 1;
      *(_BYTE *)(v46 + 4) = v42;
      *(_DWORD *)(v46 + 8) = v41;
      NetioInsertWorkQueue(&unk_1C02193D0, v46 + 16);
    }
    else
    {
      WfpReportError(v89, "WfpPoolAllocNonPaged");
    }
    v24 = v115;
  }
LABEL_50:
  if ( v148[0] != 4097 )
  {
    SpinLock[59] = v24;
    v47 = *(_QWORD *)(v24 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v47
                                      + (unsigned int)(*(_DWORD *)(v47 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v47 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 24), 2uLL);
    v48 = Signature;
    v49 = v112;
    *((_WORD *)SpinLock + 31) = v112;
    if ( v48 )
      SpinLock[92] = v48;
    if ( v113[0] )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x4000000u);
    }
    else if ( v110 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x8000000u);
    }
    if ( v111 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80000000);
    v50 = v128;
    ProfileIdFromPacketInbound = 0;
    if ( v128[6][5] == 131 )
    {
      if ( v118 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v128, v118, v118);
      goto LABEL_112;
    }
    if ( !v118 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v128 + 14);
      goto LABEL_112;
    }
    v52 = (int)v118->NetBufferListInfo[16];
    v53 = 0;
    v122 = 0;
    v54 = 0;
    LODWORD(v125) = 0;
    v55 = 0;
    if ( !v52 )
      goto LABEL_109;
    ThreadObjectCompartmentId = **v128;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v106 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C020FFE0);
    if ( !KeTestSpinLock(&::SpinLock) )
    {
      _InterlockedDecrement(&dword_1C020FFE0);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_1C020FFE0);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v57 = (_QWORD **)(qword_1C020FFD0 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020FFCC - 1)));
    v58 = *v57;
    if ( *v57 == v57 )
    {
LABEL_218:
      _InterlockedDecrement(&dword_1C020FFE0);
      KeLowerIrql(v106);
      goto LABEL_84;
    }
    while ( 1 )
    {
      v59 = v58 - 6;
      if ( *((_DWORD *)v58 - 12) == ThreadObjectCompartmentId )
        break;
      v58 = (_QWORD *)*v58;
      if ( v58 == v57 )
      {
        v54 = 0;
        goto LABEL_218;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v59 + 8);
    _InterlockedDecrement(&dword_1C020FFE0);
    KeLowerIrql(v106);
    if ( v59 )
    {
      v107 = KfRaiseIrql(2u);
      memset(&v145, 0, sizeof(v145));
      _InterlockedIncrement((volatile signed __int32 *)v59 + 38);
      if ( !KeTestSpinLock(v59 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v59 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v59 + 18, &v145);
        _InterlockedIncrement((volatile signed __int32 *)v59 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
      }
      v60 = (_QWORD *)v59[20];
      if ( v60 == v59 + 20 )
      {
LABEL_219:
        v61 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v61 = (volatile signed __int32 *)(v60 - 22);
          if ( *((_DWORD *)v60 - 42) == v52 )
            break;
          v60 = (_QWORD *)*v60;
          if ( v60 == v59 + 20 )
            goto LABEL_219;
        }
        _InterlockedIncrement(v61 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v59 + 38);
      KeLowerIrql(v107);
      if ( *((int *)v59 + 8) <= 0 )
        goto LABEL_220;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v59[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v59);
      if ( v61 )
      {
        v62 = *((_DWORD *)v61 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v61 + 14);
        v54 = 1;
        LODWORD(v125) = 1;
        if ( !v62 )
        {
          if ( _InterlockedExchangeAdd(v61 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v61 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v61);
LABEL_84:
          v63 = **v128;
          if ( !v63 )
            v63 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v108 = KfRaiseIrql(2u);
          memset(&v146, 0, sizeof(v146));
          _InterlockedIncrement(dword_1C0209DE0);
          if ( !KeTestSpinLock(&qword_1C0209DD8) )
          {
            _InterlockedDecrement(dword_1C0209DE0);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209DD8, &v146);
            _InterlockedIncrement(dword_1C0209DE0);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
          }
          v64 = (_QWORD **)(qword_1C0209DD0 + 16LL * (v63 & (unsigned int)(dword_1C0209DCC - 1)));
          v65 = *v64;
          if ( *v64 == v64 )
          {
LABEL_224:
            _InterlockedDecrement(dword_1C0209DE0);
            KeLowerIrql(v108);
            v53 = v122;
            v55 = v122;
LABEL_106:
            if ( v54 )
            {
              if ( v55 )
                goto LABEL_108;
              v24 = v115;
              v50 = v128;
            }
            else
            {
              if ( !v55 )
              {
LABEL_108:
                v24 = v115;
                v50 = v128;
                if ( ProfileIdFromPacketInbound < v53 )
                {
LABEL_110:
                  if ( !v54 && !v55 )
                    ProfileIdFromPacketInbound = *((_DWORD *)v50 + 14);
                  goto LABEL_111;
                }
LABEL_109:
                ProfileIdFromPacketInbound = v53;
                goto LABEL_110;
              }
              v24 = v115;
              ProfileIdFromPacketInbound = v53;
              v50 = v128;
            }
LABEL_111:
            v49 = v112;
LABEL_112:
            v69 = (KSPIN_LOCK)v50[2];
            SpinLock[39] = 0LL;
            SpinLock[40] = 0LL;
            SpinLock[41] = 0LL;
            SpinLock[42] = 0LL;
            SpinLock[38] = v69;
            *((_WORD *)SpinLock + 160) = 257;
            *((_DWORD *)SpinLock + 81) = ProfileIdFromPacketInbound;
            *((_DWORD *)SpinLock + 83) = ProfileIdFromPacketInbound;
            LODWORD(v69) = *((_DWORD *)SpinLock + 102);
            *((_BYTE *)SpinLock + 328) |= 1u;
            v22 = (_BYTE)auditInformation == 0;
            *((_DWORD *)SpinLock + 84) = v69;
            if ( !v22 )
            {
              WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v131, &v134);
              if ( (SpinLock[6] & 0x200) != 0 )
                v91 = SpinLock[60];
              else
                v91 = *(_QWORD *)(SpinLock[68] + 480);
              WfpAleAuditEvent(
                5156,
                8,
                (unsigned __int16)v121,
                *(_QWORD *)(v91 + 16),
                *(unsigned __int16 *)(v91 + 10),
                *((_WORD *)SpinLock + 30),
                v24,
                v49,
                v123,
                v114,
                *((_WORD *)SpinLock + 20),
                *(_QWORD *)(v91 + 32),
                v131,
                v134,
                v149[0],
                v148[0],
                v127,
                v126,
                a5);
            }
            v36 = v118;
            LODWORD(v26) = v120;
            goto LABEL_114;
          }
          while ( 1 )
          {
            v66 = v65 - 6;
            if ( *((_DWORD *)v65 - 12) == v63 )
              break;
            v65 = (_QWORD *)*v65;
            if ( v65 == v64 )
            {
              v54 = (int)v125;
              goto LABEL_224;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v66 + 8);
          _InterlockedDecrement(dword_1C0209DE0);
          KeLowerIrql(v108);
          if ( v66 )
          {
            v109 = KfRaiseIrql(2u);
            memset(&v147, 0, sizeof(v147));
            _InterlockedIncrement((volatile signed __int32 *)v66 + 38);
            if ( !KeTestSpinLock(v66 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v66 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v66 + 18, &v147);
              _InterlockedIncrement((volatile signed __int32 *)v66 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
            }
            v67 = (_QWORD *)v66[20];
            if ( v67 == v66 + 20 )
            {
LABEL_225:
              v68 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v68 = v67 - 22;
                if ( *((_DWORD *)v67 - 42) == v52 )
                  break;
                v67 = (_QWORD *)*v67;
                if ( v67 == v66 + 20 )
                  goto LABEL_225;
              }
              _InterlockedIncrement((volatile signed __int32 *)v68 + 38);
            }
            _InterlockedDecrement((volatile signed __int32 *)v66 + 38);
            KeLowerIrql(v109);
            if ( *((int *)v66 + 8) <= 0 )
              goto LABEL_226;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v66 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v66[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v66);
            if ( v68 )
            {
              v62 = *((_DWORD *)v68 + 38) <= 0;
              v55 = 1;
              v53 = *((_DWORD *)v68 + 14);
              v122 = v53;
              if ( !v62 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v68 + 38, 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem((PIO_WORKITEM)v68[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v68);
                  v53 = v122;
                  v55 = 1;
                }
                goto LABEL_105;
              }
LABEL_226:
              KeBugCheck(0x1Cu);
            }
          }
          v53 = v122;
          v55 = v122;
LABEL_105:
          v54 = (int)v125;
          goto LABEL_106;
        }
LABEL_220:
        KeBugCheck(0x1Cu);
      }
    }
    v54 = 0;
    goto LABEL_84;
  }
  _InterlockedIncrement(*((volatile signed __int32 **)&v132 + 1));
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    {
LABEL_146:
      v77 = v123;
LABEL_147:
      v78 = v112;
      goto LABEL_148;
    }
    v77 = v123;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_147;
    v78 = v112;
    WPP_SF_S_IPV4_d_IPV4_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12,
      (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
      *(_QWORD *)(SpinLock[60] + 16),
      **(_QWORD **)(v24 + 16),
      v112,
      v123,
      v114,
      *((_DWORD *)SpinLock + 10));
    v24 = v115;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_146;
    v77 = v123;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_147;
    v78 = v112;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13,
      (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
      *(_QWORD *)(SpinLock[60] + 16),
      **(_QWORD **)(v24 + 16),
      v112,
      v123,
      v114,
      *((_DWORD *)SpinLock + 10));
  }
LABEL_148:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v131, &v134);
    if ( (SpinLock[6] & 0x200) != 0 )
      v90 = SpinLock[60];
    else
      v90 = *(_QWORD *)(SpinLock[68] + 480);
    WfpAleAuditEvent(
      5157,
      16,
      (unsigned __int16)v121,
      *(_QWORD *)(v90 + 16),
      *(unsigned __int16 *)(v90 + 10),
      *((_WORD *)SpinLock + 30),
      v24,
      v78,
      v77,
      v114,
      *((_WORD *)SpinLock + 20),
      *(_QWORD *)(v90 + 32),
      v131,
      v134,
      v149[0],
      v148[0],
      v127,
      v126,
      a5);
  }
LABEL_114:
  *v143 = v150;
  if ( (_DWORD)v26 == 259 )
    LODWORD(v26) = -1073741790;
  if ( (SpinLock[6] & 0x1000000) != 0 && !(_DWORD)v26 )
  {
    v131 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v36, 5uLL, 1u, 0, &v131) )
      SpinLock[56] = v131;
  }
  if ( v118 )
    v118->Flags &= ~0x800000u;
  if ( Pool2 )
    ExFreePoolWithTag((PVOID)Pool2, 0);
  if ( *((_QWORD *)&v151[5] + 1) )
    WfpPoolFree((char *)&v151[5] + 8);
  return (unsigned int)v26;
}
