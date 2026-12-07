/*
 * XREFs of WfpAleAuthorizeReceive
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     AleCacheAcceptBypass
 *     CheckAcceptBypass
 *     memset
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDereferenceEndpoint
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepAuthorizeReceive
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 *     WPP_SF_sDd
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        __int16 a2,
        int a3,
        int **a4,
        __int64 a5,
        unsigned __int16 a6,
        unsigned int *a7,
        unsigned __int16 a8,
        __int64 *a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        KSPIN_LOCK *a17,
        _QWORD *a18,
        unsigned __int64 a19,
        _QWORD *a20,
        __int64 a21)
{
  __int16 v22; // r13
  char *Pool2; // r15
  __int64 v26; // rdi
  ULONG64 v27; // rax
  char v28; // r10
  KSPIN_LOCK *v29; // rdx
  char v30; // r8
  unsigned int **v31; // rax
  unsigned int *v32; // rax
  int v33; // ecx
  KSPIN_LOCK *v34; // rdx
  int v35; // edx
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  int v39; // edx
  __int16 v40; // ax
  __int16 v41; // r8
  __int64 v42; // rsi
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  KSPIN_LOCK *v46; // rcx
  __int64 v47; // rax
  KSPIN_LOCK v48; // xmm1_8
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rdi
  ULONG64 v52; // rax
  unsigned __int64 v53; // r8
  __int64 v54; // rcx
  _BYTE *v55; // rdi
  unsigned int *v56; // r15
  unsigned int *v58; // rax
  int v59; // ecx
  KSPIN_LOCK *v60; // rdx
  int v61; // edx
  int v62; // ecx
  int v63; // eax
  int v64; // ecx
  int v65; // eax
  __int64 v66; // rax
  int v67; // r8d
  int v68; // ecx
  char v69; // r8
  char v70; // al
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 *v73; // rax
  __int16 v74; // r8
  __int64 *v75; // rax
  __int16 v76; // r8
  UINT64 *context; // [rsp+20h] [rbp-180h]
  __int16 v78[4]; // [rsp+28h] [rbp-178h]
  __int16 v79[4]; // [rsp+38h] [rbp-168h]
  __int64 v80; // [rsp+40h] [rbp-160h]
  __int64 *v81; // [rsp+70h] [rbp-130h]
  int v82; // [rsp+90h] [rbp-110h]
  int v83; // [rsp+98h] [rbp-108h]
  int v84; // [rsp+A0h] [rbp-100h]
  NET_BUFFER_LIST *v85; // [rsp+B0h] [rbp-F0h]
  int v86; // [rsp+B8h] [rbp-E8h]
  KSPIN_LOCK *v87; // [rsp+C0h] [rbp-E0h]
  _QWORD *v88; // [rsp+D0h] [rbp-D0h]
  _QWORD *v89; // [rsp+100h] [rbp-A0h]
  _BYTE *v90; // [rsp+108h] [rbp-98h]
  char v91; // [rsp+120h] [rbp-80h]
  char v92; // [rsp+120h] [rbp-80h]
  char v93; // [rsp+122h] [rbp-7Eh]
  char v94; // [rsp+123h] [rbp-7Dh]
  unsigned __int16 v95; // [rsp+128h] [rbp-78h]
  NTSTATUS v96; // [rsp+128h] [rbp-78h]
  int v97; // [rsp+138h] [rbp-68h] BYREF
  int v98; // [rsp+13Ch] [rbp-64h] BYREF
  KSPIN_LOCK *v99; // [rsp+140h] [rbp-60h]
  __int64 *v100; // [rsp+148h] [rbp-58h]
  __int64 v101; // [rsp+150h] [rbp-50h]
  __int64 v102; // [rsp+158h] [rbp-48h]
  int v103; // [rsp+160h] [rbp-40h]
  int v104; // [rsp+164h] [rbp-3Ch]
  int v105; // [rsp+168h] [rbp-38h]
  int v106; // [rsp+16Ch] [rbp-34h]
  int **v107; // [rsp+170h] [rbp-30h]
  __int64 v108; // [rsp+178h] [rbp-28h] BYREF
  unsigned __int64 v109; // [rsp+180h] [rbp-20h]
  __int64 v110; // [rsp+188h] [rbp-18h] BYREF
  __int64 v111; // [rsp+190h] [rbp-10h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+198h] [rbp-8h]
  unsigned __int16 *v113; // [rsp+1A0h] [rbp+0h]
  unsigned __int64 v114; // [rsp+1A8h] [rbp+8h] BYREF
  __int128 v115; // [rsp+1B0h] [rbp+10h] BYREF
  __int128 v116; // [rsp+1C0h] [rbp+20h] BYREF
  volatile signed __int32 *v117; // [rsp+1D0h] [rbp+30h] BYREF
  volatile signed __int32 *v118; // [rsp+1D8h] [rbp+38h]
  int *v119; // [rsp+1E0h] [rbp+40h]
  unsigned __int64 QpcTimeStamp; // [rsp+1E8h] [rbp+48h] BYREF
  UINT64 Signature; // [rsp+1F0h] [rbp+50h] BYREF
  ULONG64 v122; // [rsp+1F8h] [rbp+58h]
  _QWORD *v123; // [rsp+200h] [rbp+60h]
  __int64 v124; // [rsp+208h] [rbp+68h]
  int v125[4]; // [rsp+210h] [rbp+70h] BYREF
  __int64 v126[2]; // [rsp+220h] [rbp+80h]
  __int64 v127; // [rsp+230h] [rbp+90h]
  _OWORD v128[6]; // [rsp+240h] [rbp+A0h] BYREF

  v22 = a6;
  Pool2 = 0LL;
  v100 = a9;
  v106 = a11;
  v105 = a12;
  v104 = a13;
  netBufferList = a15;
  v103 = a16;
  v99 = a17;
  v109 = (unsigned __int64)a18;
  v114 = a19;
  v123 = a20;
  v124 = a21;
  v107 = a4;
  v102 = a1;
  DWORD1(v116) = 0;
  DWORD1(v115) = 0;
  v101 = a5;
  memset(v128, 0, sizeof(v128));
  *(_OWORD *)v125 = 0LL;
  v127 = 0LL;
  v26 = 0LL;
  *(_OWORD *)v126 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v91 = 0;
  v94 = 0;
  v93 = 0;
  v108 = 0LL;
  QpcTimeStamp = 0LL;
  if ( dword_1C021B840 )
  {
    v27 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v26 = v108;
  }
  v28 = a10;
  v29 = v99;
  v122 = v27;
  v98 = 0;
  v97 = 0;
  if ( a10 && v99 )
  {
    v66 = *(_QWORD *)(a1 + 488);
    Signature = 0LL;
    if ( *(_QWORD *)(v66 + 264) )
    {
      _InterlockedOr((volatile signed __int32 *)v99 + 12, 0x2000000u);
      v26 = v108;
    }
    v96 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v96 && Signature && (WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v108), (v26 = v108) != 0) )
    {
      v67 = *(_DWORD *)(*(_QWORD *)(v108 + 488) + 256LL);
    }
    else
    {
      v67 = 0;
    }
    if ( v26 )
    {
      v68 = *(int *)(v26 + 52) >> 31;
    }
    else
    {
      v68 = 0;
    }
    v29 = v99;
    if ( !v26 || (v99[6] & 0x2000000) == 0 || (v91 = 1, v67 != *(_DWORD *)(*(_QWORD *)(a1 + 488) + 256LL)) )
    {
      v91 = 0;
    }
    if ( v96 != STATUS_NOT_FOUND || (v69 = 1, (v99[6] & 0x2000000) != 0) )
    {
      v69 = 0;
    }
    if ( !v26 || (*(_DWORD *)(a1 + 48) & 0x2000000) != 0 || (v70 = 1, (v68 & 0x40000000) == 0) )
    {
      v70 = 0;
    }
    v93 = v70;
    if ( v69 || v70 )
    {
      v30 = 1;
      v94 = 1;
    }
    else
    {
      v30 = 0;
      v94 = 0;
    }
    v28 = a10;
  }
  else
  {
    v30 = 0;
  }
  v31 = *(unsigned int ***)(v101 + 16);
  if ( a2 == 2 )
  {
    v95 = 44;
    v118 = &dword_1C0224074;
    LODWORD(v116) = 3;
    v117 = &dword_1C0224078;
    v119 = &dword_1C0224084;
    v32 = *v31;
    v113 = (unsigned __int16 *)&unk_1C01E3C74;
    DWORD2(v116) = _byteswap_ulong(*v32);
    v33 = 0;
    LODWORD(v115) = 3;
    DWORD2(v115) = _byteswap_ulong(*a7);
    if ( v29 )
    {
      v34 = v29 + 21;
      if ( v34 )
      {
        v33 = 2 * (v34[4] & 1);
        if ( (v34[4] & 0x800) != 0 )
        {
          v33 |= 0x10000u;
        }
      }
    }
    v35 = v33 | 1;
    if ( !v28 )
    {
      v35 = v33;
    }
    v36 = v35 | 0x10;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      v36 = v35;
    }
    v37 = v36 | 0x400000;
    if ( !v91 )
    {
      v37 = v36;
    }
    v38 = v37 | 0x800000;
    if ( !v30 )
    {
      v38 = v37;
    }
    v39 = v38 | 0x1000000;
    if ( !v93 )
    {
      v39 = v38;
    }
    if ( a3 == 1 )
    {
      v40 = *((unsigned __int8 *)v100 + 4);
    }
    else
    {
      v40 = a6;
    }
    v41 = 2;
  }
  else
  {
    v95 = 46;
    v118 = &dword_1C0224098;
    v117 = &dword_1C022409C;
    v119 = &dword_1C02240A8;
    LODWORD(v116) = 11;
    v58 = *v31;
    v113 = (unsigned __int16 *)&unk_1C01E3CC6;
    v59 = 0;
    *((_QWORD *)&v116 + 1) = v58;
    LODWORD(v115) = 11;
    *((_QWORD *)&v115 + 1) = a7;
    if ( v29 )
    {
      v60 = v29 + 21;
      if ( v60 )
      {
        v59 = 2 * (v60[4] & 1);
        if ( (v60[4] & 0x800) != 0 )
        {
          v59 |= 0x10000u;
        }
      }
    }
    v61 = v59 | 1;
    if ( !v28 )
    {
      v61 = v59;
    }
    v62 = v61 | 0x10;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      v62 = v61;
    }
    v63 = v62 | 0x400000;
    if ( !v91 )
    {
      v63 = v62;
    }
    v64 = v63 | 0x800000;
    if ( !v30 )
    {
      v64 = v63;
    }
    v39 = v64 | 0x1000000;
    if ( !v93 )
    {
      v39 = v64;
    }
    if ( a3 == 58 && a2 == 23 )
    {
      v40 = *((unsigned __int8 *)v100 + 4);
    }
    else
    {
      v40 = a6;
    }
    v41 = 23;
  }
  v42 = CheckAcceptBypass(a1, a1, v41, v101, v40, a3, (__int64)v107, v39, v128, (__int64)v125);
  if ( v42 )
  {
    goto LABEL_114;
  }
  if ( v125[0] == 4097 )
  {
    v50 = v102;
    WfpAlepAuthorizeReceive(
      v102,
      v95,
      v113,
      a2,
      a3,
      v107,
      v101,
      &v116,
      a6,
      *(_BYTE *)(v101 + 24),
      *(_QWORD *)(*(_QWORD *)(v101 + 8) + 16LL),
      a7,
      &v115,
      a8,
      v100,
      0LL,
      a10,
      1,
      v106,
      v105,
      v104,
      a14,
      (__int64)netBufferList,
      v103,
      (__int64)v99,
      (__int64)&v117,
      (_QWORD *)v109,
      v91,
      v94,
      v93,
      v26,
      (__int64)v125,
      v123,
      0LL,
      (__int64)&v98,
      (__int64)&v97);
    LODWORD(v42) = WfpReportSysErrorAsNtStatus(v72, "WfpAleAuthorizeReceive", -1073741790);
    goto LABEL_31;
  }
  v42 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'ppwF');
  if ( !Pool2 )
  {
    v42 = WfpReportSysErrorAsNtStatus(v44, "ExAllocatePool2", -1073741801);
  }
  if ( v42 )
  {
    WfpReportError(v42, "WfpPoolAllocNonPaged");
LABEL_114:
    v50 = v102;
    goto LABEL_31;
  }
  *((_QWORD *)Pool2 + 2) = 0LL;
  v45 = v101;
  *((_DWORD *)Pool2 + 3) = 5;
  *((_WORD *)Pool2 + 108) = a2;
  *((_QWORD *)Pool2 + 28) = v45;
  *((_WORD *)Pool2 + 116) = a6;
  if ( a2 == 2 )
  {
    *(_DWORD *)(Pool2 + 234) = *a7;
  }
  else
  {
    *(_OWORD *)(Pool2 + 234) = *(_OWORD *)a7;
  }
  v46 = v99;
  v90 = (_BYTE *)v124;
  v89 = v123;
  v88 = (_QWORD *)v109;
  v87 = v99;
  *((_QWORD *)Pool2 + 9) = v122;
  *((_QWORD *)Pool2 + 3) = WfpAlepAuthorizeReceiveCompletion;
  v47 = v102;
  *((_WORD *)Pool2 + 125) = a8;
  Pool2[80] = 1;
  *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(v46 + 21);
  *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(v46 + 23);
  *(_OWORD *)(Pool2 + 120) = *(_OWORD *)(v46 + 25);
  *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(v46 + 27);
  *(_OWORD *)(Pool2 + 152) = *(_OWORD *)(v46 + 29);
  *(_OWORD *)(Pool2 + 168) = *(_OWORD *)(v46 + 31);
  *(_OWORD *)(Pool2 + 184) = *(_OWORD *)(v46 + 33);
  v48 = v46[35];
  v86 = v103;
  v85 = netBufferList;
  v84 = v104;
  v83 = v105;
  v82 = v106;
  v81 = v100;
  *((_QWORD *)Pool2 + 26) = v47;
  *((_QWORD *)Pool2 + 25) = v48;
  v49 = *(_QWORD *)(v45 + 8);
  v125[0] = 4097;
  v50 = v102;
  v42 = WfpAlepAuthorizeReceive(
          v102,
          v95,
          v113,
          a2,
          a3,
          v107,
          v45,
          &v116,
          a6,
          *(_BYTE *)(v45 + 24),
          *(_QWORD *)(v49 + 16),
          a7,
          &v115,
          a8,
          v81,
          (__int64)Pool2,
          a10,
          0,
          v82,
          v83,
          v84,
          a14,
          (__int64)v85,
          v86,
          (__int64)v87,
          (__int64)&v117,
          v88,
          v91,
          v94,
          v93,
          v26,
          (__int64)v125,
          v89,
          v90,
          (__int64)&v98,
          (__int64)&v97);
  *(_DWORD *)v114 = v127;
  if ( !v42 )
  {
    _InterlockedIncrement(v117);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids, v50);
    }
    v65 = AleCacheAcceptBypass((HIDWORD(v126[1]) >> 4) & 1, v95, v50, v101, (__int64)v107, (__int64)v128);
    v26 = v108;
    LODWORD(v42) = v65;
  }
LABEL_31:
  if ( v26 )
  {
    WfpAleDereferenceEndpoint(v26, 15);
  }
  v51 = v101;
  v114 = 0LL;
  v109 = 0LL;
  v92 = *(_BYTE *)(v101 + 24);
  if ( !dword_1C021B840 || !qword_1C0222A70 )
  {
LABEL_42:
    if ( !Pool2 )
    {
      goto LABEL_44;
    }
    goto LABEL_43;
  }
  if ( !Pool2 )
  {
LABEL_39:
    v55 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'tgha');
    if ( v55 || (v71 = WfpReportSysErrorAsNtStatus(v54, "ExAllocatePool2", -1073741801)) == 0 )
    {
      v55[4] = v92;
      *((_DWORD *)v55 + 2) = v109;
      *(_DWORD *)v55 = 1;
      NetioInsertWorkQueue((__int64)&unk_1C0222A50, (__int64)(v55 + 16));
    }
    else
    {
      WfpReportError(v71, "WfpPoolAllocNonPaged");
    }
    v51 = v101;
    goto LABEL_42;
  }
  if ( !Pool2[81] )
  {
    v52 = KeQueryInterruptTimePrecise(&v114);
    v53 = *((_QWORD *)Pool2 + 9);
    if ( v52 > v53 )
    {
      v109 = (v52 - v53) / 0xA;
    }
    goto LABEL_39;
  }
LABEL_43:
  ExFreePoolWithTag(Pool2, 0);
LABEL_44:
  if ( v125[0] == 4097 )
  {
    _InterlockedIncrement(v118);
    if ( *(_DWORD *)(v51 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          v56 = a7;
          if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            LODWORD(v80) = a3;
            *(_DWORD *)v79 = a8;
            *(_DWORD *)v78 = a6;
            WPP_SF_S_IPV4_d_IPV4_dd(
              WPP_GLOBAL_Control->Logger,
              0x13u,
              (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
              *(const wchar_t **)(*(_QWORD *)(v50 + 480) + 16LL),
              **(_QWORD **)(v51 + 16),
              *(_QWORD *)v78,
              a7,
              *(_QWORD *)v79,
              v80);
          }
          goto LABEL_47;
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        v56 = a7;
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v80) = a3;
          *(_DWORD *)v79 = a8;
          *(_DWORD *)v78 = a6;
          WPP_SF_S_IPV6_d_IPV6_dd(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(v50 + 480) + 16LL),
            **(_QWORD **)(v51 + 16),
            *(_QWORD *)v78,
            a7,
            *(_QWORD *)v79,
            v80);
        }
        goto LABEL_47;
      }
    }
    v56 = a7;
LABEL_47:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v99, &v110, &v111);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v73 = v100;
        v74 = __ROR2__(*((unsigned __int8 *)v100 + 5), 8);
      }
      else
      {
        v74 = a8;
        v73 = v100;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v22 = __ROR2__(*((unsigned __int8 *)v73 + 4), 8);
      }
      WfpAleAuditEvent(
        5157,
        16,
        v95,
        *(const wchar_t **)(*(_QWORD *)(v50 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(v50 + 480) + 10LL),
        a2,
        v51,
        v22,
        v56,
        v74,
        *(_WORD *)(v50 + 40),
        *(_QWORD *)(*(_QWORD *)(v50 + 480) + 32LL),
        v110,
        v111,
        v126[0],
        v125[0],
        v98,
        v97,
        a10);
    }
    goto LABEL_48;
  }
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(v99, &v110, &v111);
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v75 = v100;
      v76 = __ROR2__(*((unsigned __int8 *)v100 + 5), 8);
    }
    else
    {
      v76 = a8;
      v75 = v100;
    }
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v22 = __ROR2__(*((unsigned __int8 *)v75 + 4), 8);
    }
    WfpAleAuditEvent(
      5156,
      8,
      v95,
      *(const wchar_t **)(*(_QWORD *)(v50 + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(v50 + 480) + 10LL),
      a2,
      v51,
      v22,
      a7,
      v76,
      *(_WORD *)(v50 + 40),
      *(_QWORD *)(*(_QWORD *)(v50 + 480) + 32LL),
      v110,
      v111,
      v126[0],
      v125[0],
      v98,
      v97,
      a10);
  }
LABEL_48:
  if ( *((_QWORD *)&v128[5] + 1) )
  {
    WfpPoolFree((void **)&v128[5] + 1);
    *((_QWORD *)&v128[5] + 1) = 0LL;
    LODWORD(v128[5]) = 0;
  }
  if ( (int)v42 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    *(_DWORD *)v78 = v42;
    LODWORD(context) = 3476;
    WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, v43, "WfpAleAuthorizeReceive", context, *(_QWORD *)v78);
  }
  return (unsigned int)v42;
}
