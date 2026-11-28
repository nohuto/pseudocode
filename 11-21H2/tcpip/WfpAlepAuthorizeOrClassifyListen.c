/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C009FA30 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAleAuthorizeListen @ 0x1C00ACC10 (WfpAleAuthorizeListen.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0063EE8 (WfpTraceFilterEngineEnabled.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C015B728 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C015B7C8 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _OWORD *a11,
        char a12,
        char a13,
        _BYTE *a14,
        __int64 a15)
{
  char v16; // r12
  _OWORD *v17; // rsi
  __int64 v18; // r15
  unsigned __int16 *v19; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int16 v33; // cx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  int v48; // edx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rdx
  int v53; // ecx
  bool v54; // zf
  __int64 v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rcx
  __int128 v58; // xmm0
  int v59; // eax
  __int64 v60; // rcx
  BOOL v61; // eax
  _BYTE *v62; // r12
  int v63; // r8d
  __int64 v65; // r8
  int v66; // edx
  int v67; // r8d
  const char *v68; // rdx
  void (__fastcall *v69)(__int64, _QWORD); // rax
  __int64 v70; // rax
  __int64 v71; // r9
  _OWORD *v72; // rax
  __int64 v73; // rcx
  __int128 v74; // xmm1
  __int16 v75; // cx
  int v76; // r8d
  int v77; // r8d
  char v78; // [rsp+A0h] [rbp-80h]
  _BYTE *v80; // [rsp+A8h] [rbp-78h] BYREF
  unsigned __int16 v81[2]; // [rsp+B0h] [rbp-70h] BYREF
  int v82; // [rsp+B4h] [rbp-6Ch]
  _QWORD *v83; // [rsp+B8h] [rbp-68h]
  unsigned __int16 *v84; // [rsp+C0h] [rbp-60h]
  __int128 v85; // [rsp+C8h] [rbp-58h] BYREF
  _DWORD v86[2]; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v87; // [rsp+E0h] [rbp-40h]
  _DWORD v88[2]; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-30h]
  __int64 v90; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v91; // [rsp+100h] [rbp-20h]
  __int128 v92; // [rsp+108h] [rbp-18h] BYREF
  __int64 v93; // [rsp+118h] [rbp-8h]
  _OWORD v94[41]; // [rsp+120h] [rbp+0h] BYREF
  _QWORD v95[28]; // [rsp+3B0h] [rbp+290h] BYREF
  __int128 v96; // [rsp+490h] [rbp+370h] BYREF

  v16 = a13;
  v17 = a11;
  v18 = a15;
  v19 = a3;
  v80 = a14;
  *(_QWORD *)&v96 = 0LL;
  v86[1] = 0;
  v88[1] = 0;
  v81[1] = 0;
  v84 = a3;
  v93 = 0LL;
  v90 = 0LL;
  LODWORD(v91) = 0;
  v92 = 0LL;
  v85 = 0LL;
  memset(v94, 0, sizeof(v94));
  memset(v95, 0, sizeof(v95));
  v22 = *(_QWORD *)(a1 + 488);
  v23 = *(_QWORD *)(a1 + 480);
  v82 = *v19;
  v83 = v95;
  v81[0] = a2;
  v87 = *(_QWORD *)(v23 + 16);
  v86[0] = *(unsigned __int16 *)(v23 + 10);
  v24 = 2LL * v19[1];
  LODWORD(v95[v24]) = 12;
  v95[v24 + 1] = v86;
  v89 = v22 + 184;
  v88[0] = *(_DWORD *)(v22 + 72);
  v25 = 2LL * v19[2];
  LODWORD(v95[v25]) = 16;
  v95[v25 + 1] = v88;
  v26 = &gAleNullSid;
  if ( *(_QWORD *)(v22 + 240) )
    v26 = *(void **)(v22 + 240);
  v27 = 2LL * v19[12];
  LODWORD(v95[v27]) = 13;
  v95[v27 + 1] = v26;
  v28 = *(_QWORD *)(v22 + 120);
  if ( v28 )
  {
    v56 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), &v85);
    if ( v56 )
    {
      v62 = v80;
      goto LABEL_43;
    }
    v19 = v84;
  }
  v29 = a9;
  v30 = 2LL * v19[13];
  v31 = 2LL * v19[9];
  LODWORD(v95[v30]) = 12;
  v95[v30 + 1] = &v85;
  v32 = 2LL * v19[5];
  *(_OWORD *)&v95[2 * v19[3]] = *a5;
  v33 = __ROR2__(a6, 8);
  LODWORD(v95[v32]) = 2;
  LOWORD(v95[v32 + 1]) = v33;
  v78 = v33;
  v34 = 2LL * v19[4];
  LODWORD(v95[v34]) = 1;
  LOBYTE(v95[v34 + 1]) = a7;
  v35 = 2LL * v19[6];
  LODWORD(v95[v35]) = 4;
  v95[v35 + 1] = &a8;
  v36 = 2LL * v19[7];
  v37 = 2LL * v19[8];
  LODWORD(v95[v36]) = 3;
  LODWORD(v95[v36 + 1]) = v29;
  LODWORD(v36) = a10;
  LODWORD(v95[v37]) = 3;
  LODWORD(v95[v37 + 1]) = v36;
  LODWORD(v95[v31]) = 3;
  v38 = (v29 == 24) | 4;
  if ( !a12 )
    v38 = v29 == 24;
  v39 = v38 | 0x20000;
  if ( !v16 )
    v39 = v38;
  LODWORD(v95[v31 + 1]) = v39;
  v40 = v19[10];
  if ( a4 )
  {
    v65 = *(_QWORD *)(a4 + 8);
    v66 = 0;
    LODWORD(v95[2 * v40]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v65 + 48) + 20LL) != 131 )
      v66 = *(_DWORD *)(v65 + 56);
    LODWORD(v95[2 * v40 + 1]) = v66;
  }
  else
  {
    LODWORD(v95[2 * v40]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v41 = *(_DWORD *)(a1 + 508);
    v42 = 2LL * v19[11];
    LODWORD(v95[v42]) = 3;
    LODWORD(v95[v42 + 1]) = v41;
  }
  v43 = *(_DWORD *)(a1 + 612);
  v44 = 2LL * v19[14];
  *(_QWORD *)&v92 = a1;
  BYTE8(v92) = 1;
  LODWORD(v95[v44]) = 3;
  LODWORD(v95[v44 + 1]) = v43;
  v45 = DWORD1(v94[0]);
  v46 = *(_DWORD *)(a1 + 680);
  if ( v46 == 1 )
    v45 = 0x80000;
  DWORD1(v94[0]) = v45;
  if ( v16 )
  {
    v47 = 524320;
    if ( v46 != 1 )
      v47 = 32;
    DWORD1(v94[0]) = v47;
  }
  *((_QWORD *)&v94[0] + 1) = &v92;
  v48 = LODWORD(v94[0]) | 0xA0;
  v49 = *(_QWORD *)(a1 + 480);
  LODWORD(v94[0]) |= 0xA0u;
  *(_QWORD *)&v94[4] = *(_QWORD *)(v49 + 32);
  if ( v17 )
  {
    v48 |= 0x4000u;
    *((_QWORD *)&v94[6] + 1) = v17;
  }
  LODWORD(v94[0]) = v48 | 0x8000;
  WfpAleInsertEndpoint(a1);
  v50 = *(_QWORD *)(a1 + 480);
  v51 = *(_QWORD *)(a1 + 536);
  v52 = *(_QWORD *)(a1 + 488);
  *(_QWORD *)&v94[7] = v51;
  v91 = *(_QWORD *)(v50 + 16);
  LODWORD(v90) = *(unsigned __int16 *)(v50 + 10);
  v53 = LODWORD(v94[0]) | 0x18;
  v54 = *(_WORD *)(a1 + 60) == 23;
  *(_QWORD *)&v94[3] = &v90;
  LODWORD(v94[0]) |= 0x18u;
  *((_QWORD *)&v94[3] + 1) = *(_QWORD *)(v52 + 64);
  v55 = v51;
  if ( v54 && !v51 )
  {
    WfpAleInsertEndpoint(a1);
    v55 = *(_QWORD *)(a1 + 536);
    v52 = *(_QWORD *)(a1 + 488);
    v53 = v94[0];
  }
  if ( v55 )
  {
    v53 |= 0x8000u;
    *(_QWORD *)&v94[7] = v55;
  }
  LODWORD(v94[5]) = *(_DWORD *)(a1 + 612);
  *((_QWORD *)&v94[31] + 1) = *(_QWORD *)(a1 + 352);
  LODWORD(v94[0]) = v53 | 0x800;
  v56 = 0LL;
  v57 = v81[0];
  LOBYTE(v94[37]) = *(_BYTE *)(v52 + 128);
  *(_OWORD *)((char *)&v94[37] + 8) = *(_OWORD *)(v52 + 136);
  *((_QWORD *)&v94[38] + 1) = *(_QWORD *)(v52 + 152);
  v58 = *(_OWORD *)(v52 + 168);
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)(v18 + 16) = 0LL;
  *(_QWORD *)(v18 + 32) = 0LL;
  v94[40] = v58;
  *(_DWORD *)v18 = 4097;
  v59 = KfdClassify(v57, v81, v94, 0LL, 0LL, v18);
  if ( v59 )
  {
    v67 = v59;
    v68 = "KfdClassify";
  }
  else
  {
    v60 = *((_QWORD *)&v94[6] + 1);
    if ( *((_QWORD *)&v94[6] + 1) && *(_BYTE *)(*((_QWORD *)&v94[6] + 1) + 81LL) )
    {
      if ( v80 )
        *v80 = 1;
      if ( !*(_DWORD *)(v60 + 8) )
        v60 = *(_QWORD *)(v60 + 336);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 84), 0xFFFFFFFF) == 1 )
      {
        v69 = *(void (__fastcall **)(__int64, _QWORD))(v60 + 24);
        *(_BYTE *)(v60 + 81) = 0;
        v69(v60, 0LL);
      }
      v67 = 259;
    }
    else
    {
      if ( *(_DWORD *)v18 != 4097 )
        goto LABEL_28;
      v67 = -1073741790;
    }
    v68 = "WfpAleClassify";
  }
  v70 = WfpReportSysErrorAsNtStatus(v60, (int)v68, v67);
  v56 = v70;
  if ( v70 && (_DWORD)v70 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v81[0], v81, (__int64)v94, 0LL, 0, v18);
LABEL_79:
    WfpReportError(v56, (int)"WfpAleClassify");
    goto LABEL_31;
  }
LABEL_28:
  v61 = WfpTraceFilterEngineEnabled(5u);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, !v61 ? 0x10 : 0) )
    IndicateAleSuccessAudit(
      v81[0],
      (unsigned int)v81,
      (unsigned int)v94,
      *(_QWORD *)(v18 + 16),
      *((__int64 *)&v94[31] + 1));
  if ( v56 )
    goto LABEL_79;
LABEL_31:
  v62 = v80;
  if ( *v80 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
  if ( !v56 )
  {
    v56 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v94);
    if ( !v56 )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || !v17 )
        goto LABEL_36;
      if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
        *(_QWORD *)(a1 + 472) = a4;
      *(_WORD *)(a1 + 62) = a6;
      v56 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, (PSLIST_ENTRY *)&v96);
      if ( !v56 )
      {
        v71 = v96;
        v72 = (_OWORD *)v96;
        v73 = 2LL;
        do
        {
          *v72 = *v17;
          v72[1] = v17[1];
          v72[2] = v17[2];
          v72[3] = v17[3];
          v72[4] = v17[4];
          v72[5] = v17[5];
          v72[6] = v17[6];
          v72 += 8;
          v74 = v17[7];
          v17 += 8;
          *(v72 - 1) = v74;
          --v73;
        }
        while ( v73 );
        *v72 = *v17;
        v72[1] = v17[1];
        v72[2] = v17[2];
        v72[3] = v17[3];
        v72[4] = v17[4];
        v75 = *(_WORD *)(a1 + 60);
        if ( v75 == 2 || (*(_DWORD *)(a1 + 48) & 8) != 0 )
        {
          *(_WORD *)(v71 + 226) = v75;
          *(_WORD *)(v71 + 228) = *(_WORD *)(a1 + 60);
        }
        else
        {
          *(_WORD *)(v71 + 226) = v75;
          *(_WORD *)(v71 + 228) = 2;
        }
        v56 = WfpAleSecureSocketAdd(
                a1,
                *(unsigned __int16 *)(a1 + 60),
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                v71,
                0LL);
        if ( !v56 )
        {
          *v62 = 1;
LABEL_36:
          if ( *(_WORD *)(a1 + 60) == 2 )
          {
            LODWORD(v80) = 0;
            if ( a4 )
              LODWORD(v80) = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v63,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v80,
                v78);
            }
          }
          else
          {
            v96 = 0LL;
            if ( a4 )
              v96 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v63,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v96,
                v78);
            }
          }
          if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
            *(_QWORD *)(a1 + 472) = a4;
          *(_WORD *)(a1 + 62) = a6;
        }
      }
    }
  }
LABEL_43:
  if ( *((_QWORD *)&v85 + 1) )
  {
    WfpPoolFree((void **)&v85 + 1);
    *((_QWORD *)&v85 + 1) = 0LL;
    LODWORD(v85) = 0;
  }
  if ( !*v62 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( *(_WORD *)(a1 + 60) == 2 )
      {
        LODWORD(v80) = 0;
        if ( a4 )
          LODWORD(v80) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v76 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v76,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v80,
            v76);
        }
      }
      else
      {
        v96 = 0LL;
        if ( a4 )
          v96 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v77 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v77,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v96,
            v77);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
          *(_WORD *)(a1 + 60),
          a4,
          a6,
          0LL,
          0,
          *(_WORD *)(a1 + 40),
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
          0LL,
          0LL,
          *(_QWORD *)(v18 + 16),
          *(_DWORD *)v18,
          v95[2 * v84[10] + 1],
          v95[2 * v84[10] + 1],
          *(_BYTE *)(a1 + 51) & 1);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a4,
        a6,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v18 + 16),
        *(_DWORD *)v18,
        v95[2 * v84[10] + 1],
        v95[2 * v84[10] + 1],
        *(_BYTE *)(a1 + 51) & 1);
    }
  }
  if ( v56 )
    WfpReportError(v56, (int)"WfpAlepAuthorizeOrClassifyListen");
  return v56;
}
