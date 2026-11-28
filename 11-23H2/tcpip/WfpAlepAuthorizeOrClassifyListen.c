/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C00508C4
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C00506F4 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAleAuthorizeListen @ 0x1C0058A38 (WfpAleAuthorizeListen.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C00508A4 (WfpTraceFilterEngineEnabled.c)
 *     WfpAleInsertEndpoint @ 0x1C00516A4 (WfpAleInsertEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054F28 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005F320 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C016A9A4 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C016AA44 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C017193C (WfpAleAuditEvent.c)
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
  char v16; // r13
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
  bool v38; // zf
  __int64 v39; // r8
  int v40; // ecx
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  __int64 v49; // rax
  int v50; // edx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  int v54; // ecx
  __int64 v55; // rdi
  __int64 v56; // rcx
  __int128 v57; // xmm0
  unsigned int v58; // eax
  __int64 v59; // rcx
  BOOL v60; // eax
  _BYTE *v61; // r13
  int v62; // r8d
  __int64 v64; // rdx
  int v65; // ecx
  __int64 v66; // rax
  __int64 v67; // r8
  const char *v68; // rdx
  void (__fastcall *v69)(__int64, _QWORD); // rax
  __int64 v70; // r9
  _OWORD *v71; // rax
  __int64 v72; // rcx
  __int128 v73; // xmm1
  __int16 v74; // cx
  int v75; // r8d
  int v76; // r8d
  char v77; // [rsp+A0h] [rbp-80h]
  _BYTE *v79; // [rsp+A8h] [rbp-78h] BYREF
  _WORD v80[2]; // [rsp+B0h] [rbp-70h] BYREF
  int v81; // [rsp+B4h] [rbp-6Ch]
  _QWORD *v82; // [rsp+B8h] [rbp-68h]
  unsigned __int16 *v83; // [rsp+C0h] [rbp-60h]
  __int128 v84; // [rsp+C8h] [rbp-58h] BYREF
  _DWORD v85[2]; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+E0h] [rbp-40h]
  _DWORD v87[2]; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v88; // [rsp+F0h] [rbp-30h]
  __int64 v89; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v90; // [rsp+100h] [rbp-20h]
  __int128 v91; // [rsp+108h] [rbp-18h] BYREF
  __int64 v92; // [rsp+118h] [rbp-8h]
  _OWORD v93[41]; // [rsp+120h] [rbp+0h] BYREF
  _QWORD v94[28]; // [rsp+3B0h] [rbp+290h] BYREF
  __int128 v95; // [rsp+490h] [rbp+370h] BYREF

  v16 = a13;
  v17 = a11;
  v18 = a15;
  v19 = a3;
  v79 = a14;
  *(_QWORD *)&v95 = 0LL;
  v85[1] = 0;
  v87[1] = 0;
  v80[1] = 0;
  v83 = a3;
  v92 = 0LL;
  v89 = 0LL;
  LODWORD(v90) = 0;
  v91 = 0LL;
  v84 = 0LL;
  memset(v93, 0, sizeof(v93));
  memset(v94, 0, sizeof(v94));
  v22 = *(_QWORD *)(a1 + 488);
  v23 = *(_QWORD *)(a1 + 480);
  v81 = *v19;
  v82 = v94;
  v80[0] = a2;
  v86 = *(_QWORD *)(v23 + 16);
  v85[0] = *(unsigned __int16 *)(v23 + 10);
  v24 = 2LL * v19[1];
  LODWORD(v94[v24]) = 12;
  v94[v24 + 1] = v85;
  v88 = v22 + 208;
  v87[0] = *(_DWORD *)(v22 + 72);
  v25 = 2LL * v19[2];
  LODWORD(v94[v25]) = 16;
  v94[v25 + 1] = v87;
  v26 = &gAleNullSid;
  if ( *(_QWORD *)(v22 + 264) )
    v26 = *(void **)(v22 + 264);
  v27 = 2LL * v19[12];
  LODWORD(v94[v27]) = 13;
  v94[v27 + 1] = v26;
  v28 = *(_QWORD *)(v22 + 144);
  if ( v28 )
  {
    v55 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), &v84);
    if ( v55 )
    {
      v61 = v79;
      goto LABEL_43;
    }
    v19 = v83;
  }
  v29 = a9;
  v30 = 2LL * v19[13];
  v31 = 2LL * v19[9];
  LODWORD(v94[v30]) = 12;
  v94[v30 + 1] = &v84;
  v32 = 2LL * v19[5];
  *(_OWORD *)&v94[2 * v19[3]] = *a5;
  v33 = __ROR2__(a6, 8);
  LODWORD(v94[v32]) = 2;
  LOWORD(v94[v32 + 1]) = v33;
  v77 = v33;
  v34 = 2LL * v19[4];
  LODWORD(v94[v34]) = 1;
  LOBYTE(v94[v34 + 1]) = a7;
  v35 = 2LL * v19[6];
  LODWORD(v94[v35]) = 4;
  v94[v35 + 1] = &a8;
  v36 = 2LL * v19[7];
  v37 = 2LL * v19[8];
  v38 = v29 == 24;
  LODWORD(v94[v36]) = 3;
  LODWORD(v94[v36 + 1]) = v29;
  LODWORD(v36) = a10;
  v39 = v19[10];
  LODWORD(v94[v37]) = 3;
  LODWORD(v94[v37 + 1]) = v36;
  LODWORD(v94[v31]) = 3;
  v40 = v38 | 4;
  if ( !a12 )
    v40 = v38;
  v41 = v40 | 0x20000;
  if ( !v16 )
    v41 = v40;
  LODWORD(v94[v31 + 1]) = v41;
  if ( a4 )
  {
    v64 = *(_QWORD *)(a4 + 8);
    v65 = 0;
    LODWORD(v94[2 * (unsigned int)v39]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v64 + 48) + 20LL) != 131 )
      v65 = *(_DWORD *)(v64 + 56);
    LODWORD(v94[2 * v39 + 1]) = v65;
  }
  else
  {
    LODWORD(v94[2 * (unsigned int)v39]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v42 = *(_DWORD *)(a1 + 508);
    v43 = 2LL * v19[11];
    LODWORD(v94[v43]) = 3;
    LODWORD(v94[v43 + 1]) = v42;
  }
  v44 = *(_DWORD *)(a1 + 612);
  v45 = 2LL * v19[14];
  *(_QWORD *)&v91 = a1;
  BYTE8(v91) = 1;
  LODWORD(v94[v45]) = 3;
  LODWORD(v94[v45 + 1]) = v44;
  v46 = DWORD1(v93[0]);
  v47 = *(_DWORD *)(a1 + 680);
  if ( v47 == 1 )
    v46 = 0x80000;
  DWORD1(v93[0]) = v46;
  if ( v16 )
  {
    v48 = 524320;
    if ( v47 != 1 )
      v48 = 32;
    DWORD1(v93[0]) = v48;
  }
  *((_QWORD *)&v93[0] + 1) = &v91;
  v49 = *(_QWORD *)(a1 + 480);
  v50 = LODWORD(v93[0]) | 0xA0;
  LODWORD(v93[0]) |= 0xA0u;
  *(_QWORD *)&v93[4] = *(_QWORD *)(v49 + 32);
  if ( v17 )
  {
    v50 |= 0x4000u;
    *((_QWORD *)&v93[6] + 1) = v17;
  }
  LODWORD(v93[0]) = v50 | 0x8000;
  WfpAleInsertEndpoint(a1);
  v51 = *(_QWORD *)(a1 + 480);
  v52 = *(_QWORD *)(a1 + 536);
  v53 = *(_QWORD *)(a1 + 488);
  *(_QWORD *)&v93[7] = v52;
  v90 = *(_QWORD *)(v51 + 16);
  LODWORD(v89) = *(unsigned __int16 *)(v51 + 10);
  v54 = LODWORD(v93[0]) | 0x18;
  v38 = *(_WORD *)(a1 + 60) == 23;
  LODWORD(v93[0]) |= 0x18u;
  *(_QWORD *)&v93[3] = &v89;
  *((_QWORD *)&v93[3] + 1) = *(_QWORD *)(v53 + 64);
  if ( v38 && !v52 )
  {
    WfpAleInsertEndpoint(a1);
    v53 = *(_QWORD *)(a1 + 488);
    v54 = v93[0];
  }
  if ( *(_QWORD *)(a1 + 536) )
  {
    v54 |= 0x8000u;
    *(_QWORD *)&v93[7] = *(_QWORD *)(a1 + 536);
  }
  LODWORD(v93[5]) = *(_DWORD *)(a1 + 612);
  *((_QWORD *)&v93[31] + 1) = *(_QWORD *)(a1 + 352);
  LODWORD(v93[0]) = v54 | 0x800;
  v55 = 0LL;
  v56 = v80[0];
  LOBYTE(v93[37]) = *(_BYTE *)(v53 + 152);
  *(_OWORD *)((char *)&v93[37] + 8) = *(_OWORD *)(v53 + 160);
  *((_QWORD *)&v93[38] + 1) = *(_QWORD *)(v53 + 176);
  v57 = *(_OWORD *)(v53 + 192);
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)(v18 + 16) = 0LL;
  *(_QWORD *)(v18 + 32) = 0LL;
  v93[40] = v57;
  *(_DWORD *)v18 = 4097;
  v58 = KfdClassify(v56, v80, v93, 0LL, 0LL, v18);
  if ( v58 )
  {
    v67 = v58;
    v68 = "KfdClassify";
  }
  else
  {
    v59 = *((_QWORD *)&v93[6] + 1);
    if ( *((_QWORD *)&v93[6] + 1) && *(_BYTE *)(*((_QWORD *)&v93[6] + 1) + 81LL) )
    {
      if ( v79 )
        *v79 = 1;
      if ( !*(_DWORD *)(v59 + 8) )
        v59 = *(_QWORD *)(v59 + 336);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 84), 0xFFFFFFFF) == 1 )
      {
        v69 = *(void (__fastcall **)(__int64, _QWORD))(v59 + 24);
        *(_BYTE *)(v59 + 81) = 0;
        v69(v59, 0LL);
      }
      v67 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v18 != 4097 )
        goto LABEL_28;
      v67 = 3221225506LL;
    }
    v68 = "WfpAleClassify";
  }
  v66 = WfpReportSysErrorAsNtStatus(v59, v68, v67);
  v55 = v66;
  if ( v66 && (_DWORD)v66 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v80[0], (unsigned int)v80, (unsigned int)v93, 0, 0, v18);
LABEL_80:
    WfpReportError(v55, "WfpAleClassify");
    goto LABEL_31;
  }
LABEL_28:
  v60 = WfpTraceFilterEngineEnabled(5u);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, !v60 ? 0x10 : 0) )
    IndicateAleSuccessAudit(
      v80[0],
      (unsigned int)v80,
      (unsigned int)v93,
      *(_QWORD *)(v18 + 16),
      *((__int64 *)&v93[31] + 1));
  if ( v55 )
    goto LABEL_80;
LABEL_31:
  v61 = v79;
  if ( *v79 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
  if ( !v55 )
  {
    v55 = WfpAleProcessPostClassifySocketOptions(a1, v93);
    if ( !v55 )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || !v17 )
        goto LABEL_36;
      if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
        *(_QWORD *)(a1 + 472) = a4;
      *(_WORD *)(a1 + 62) = a6;
      v55 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v95);
      if ( !v55 )
      {
        v70 = v95;
        v71 = (_OWORD *)v95;
        v72 = 2LL;
        do
        {
          *v71 = *v17;
          v71[1] = v17[1];
          v71[2] = v17[2];
          v71[3] = v17[3];
          v71[4] = v17[4];
          v71[5] = v17[5];
          v71[6] = v17[6];
          v71 += 8;
          v73 = v17[7];
          v17 += 8;
          *(v71 - 1) = v73;
          --v72;
        }
        while ( v72 );
        *v71 = *v17;
        v71[1] = v17[1];
        v71[2] = v17[2];
        v71[3] = v17[3];
        v71[4] = v17[4];
        v74 = *(_WORD *)(a1 + 60);
        if ( v74 == 2 || (*(_DWORD *)(a1 + 48) & 8) != 0 )
        {
          *(_WORD *)(v70 + 226) = v74;
          *(_WORD *)(v70 + 228) = *(_WORD *)(a1 + 60);
        }
        else
        {
          *(_WORD *)(v70 + 226) = v74;
          *(_WORD *)(v70 + 228) = 2;
        }
        v55 = WfpAleSecureSocketAdd(
                a1,
                *(unsigned __int16 *)(a1 + 60),
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                v70,
                0LL);
        if ( !v55 )
        {
          *v61 = 1;
LABEL_36:
          if ( *(_WORD *)(a1 + 60) == 2 )
          {
            LODWORD(v79) = 0;
            if ( a4 )
              LODWORD(v79) = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v62,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v79,
                v77);
            }
          }
          else
          {
            v95 = 0LL;
            if ( a4 )
              v95 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v62,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v95,
                v77);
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
  if ( *((_QWORD *)&v84 + 1) )
  {
    WfpPoolFree((void **)&v84 + 1);
    *((_QWORD *)&v84 + 1) = 0LL;
    LODWORD(v84) = 0;
  }
  if ( !*v61 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( *(_WORD *)(a1 + 60) == 2 )
      {
        LODWORD(v79) = 0;
        if ( a4 )
          LODWORD(v79) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v75 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v75,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v79,
            v75);
        }
      }
      else
      {
        v95 = 0LL;
        if ( a4 )
          v95 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v76 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v76,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v95,
            v76);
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
          v94[2 * v83[10] + 1],
          v94[2 * v83[10] + 1],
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
        v94[2 * v83[10] + 1],
        v94[2 * v83[10] + 1],
        *(_BYTE *)(a1 + 51) & 1);
    }
  }
  if ( v55 )
    WfpReportError(v55, "WfpAlepAuthorizeOrClassifyListen");
  return v55;
}
