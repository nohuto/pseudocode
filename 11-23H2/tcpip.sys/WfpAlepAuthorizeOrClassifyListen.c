/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen
 * Callers:
 *     WfpAleAuthorizeListen
 *     WfpAlepReauthorizeOrReclassifyListen
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IndicateAleSuccessAudit
 *     memset
 *     WfpAleAuditEvent
 *     WfpAleInsertEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimIndicateDiscardGeneral
 *     WfpTraceFilterEngineEnabled
 *     WPP_SF_S_IPV4_d
 *     WPP_SF_S_IPV6_d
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
  unsigned __int16 v33; // cx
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
  int v58; // eax
  __int64 v59; // rcx
  BOOL v60; // eax
  _BYTE *v61; // r13
  __int64 v62; // r8
  __int64 v64; // rdx
  int v65; // ecx
  __int64 v66; // rax
  int v67; // r8d
  const char *v68; // rdx
  void (__fastcall *v69)(__int64, _QWORD); // rax
  __int64 v70; // r9
  _OWORD *v71; // rax
  __int64 v72; // rcx
  __int128 v73; // xmm1
  __int16 v74; // cx
  __int64 v75; // r8
  __int64 v76; // r8
  __int16 v77[4]; // [rsp+28h] [rbp-F8h]
  unsigned __int16 v78; // [rsp+A0h] [rbp-80h]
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
  v89 = v22 + 208;
  v88[0] = *(_DWORD *)(v22 + 72);
  v25 = 2LL * v19[2];
  LODWORD(v95[v25]) = 16;
  v95[v25 + 1] = v88;
  v26 = &gAleNullSid;
  if ( *(_QWORD *)(v22 + 264) )
  {
    v26 = *(void **)(v22 + 264);
  }
  v27 = 2LL * v19[12];
  LODWORD(v95[v27]) = 13;
  v95[v27 + 1] = v26;
  v28 = *(_QWORD *)(v22 + 144);
  if ( v28 )
  {
    v55 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), (unsigned int *)&v85);
    if ( v55 )
    {
      v61 = v80;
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
  v38 = v29 == 24;
  LODWORD(v95[v36]) = 3;
  LODWORD(v95[v36 + 1]) = v29;
  LODWORD(v36) = a10;
  v39 = v19[10];
  LODWORD(v95[v37]) = 3;
  LODWORD(v95[v37 + 1]) = v36;
  LODWORD(v95[v31]) = 3;
  v40 = v38 | 4;
  if ( !a12 )
  {
    v40 = v38;
  }
  v41 = v40 | 0x20000;
  if ( !v16 )
  {
    v41 = v40;
  }
  LODWORD(v95[v31 + 1]) = v41;
  if ( a4 )
  {
    v64 = *(_QWORD *)(a4 + 8);
    v65 = 0;
    LODWORD(v95[2 * (unsigned int)v39]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v64 + 48) + 20LL) != 131 )
    {
      v65 = *(_DWORD *)(v64 + 56);
    }
    LODWORD(v95[2 * v39 + 1]) = v65;
  }
  else
  {
    LODWORD(v95[2 * (unsigned int)v39]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v42 = *(_DWORD *)(a1 + 508);
    v43 = 2LL * v19[11];
    LODWORD(v95[v43]) = 3;
    LODWORD(v95[v43 + 1]) = v42;
  }
  v44 = *(_DWORD *)(a1 + 612);
  v45 = 2LL * v19[14];
  *(_QWORD *)&v92 = a1;
  BYTE8(v92) = 1;
  LODWORD(v95[v45]) = 3;
  LODWORD(v95[v45 + 1]) = v44;
  v46 = DWORD1(v94[0]);
  v47 = *(_DWORD *)(a1 + 680);
  if ( v47 == 1 )
  {
    v46 = 0x80000;
  }
  DWORD1(v94[0]) = v46;
  if ( v16 )
  {
    v48 = 524320;
    if ( v47 != 1 )
    {
      v48 = 32;
    }
    DWORD1(v94[0]) = v48;
  }
  *((_QWORD *)&v94[0] + 1) = &v92;
  v49 = *(_QWORD *)(a1 + 480);
  v50 = LODWORD(v94[0]) | 0xA0;
  LODWORD(v94[0]) |= 0xA0u;
  *(_QWORD *)&v94[4] = *(_QWORD *)(v49 + 32);
  if ( v17 )
  {
    v50 |= 0x4000u;
    *((_QWORD *)&v94[6] + 1) = v17;
  }
  LODWORD(v94[0]) = v50 | 0x8000;
  WfpAleInsertEndpoint(a1);
  v51 = *(_QWORD *)(a1 + 480);
  v52 = *(_QWORD *)(a1 + 536);
  v53 = *(_QWORD *)(a1 + 488);
  *(_QWORD *)&v94[7] = v52;
  v91 = *(_QWORD *)(v51 + 16);
  LODWORD(v90) = *(unsigned __int16 *)(v51 + 10);
  v54 = LODWORD(v94[0]) | 0x18;
  v38 = *(_WORD *)(a1 + 60) == 23;
  LODWORD(v94[0]) |= 0x18u;
  *(_QWORD *)&v94[3] = &v90;
  *((_QWORD *)&v94[3] + 1) = *(_QWORD *)(v53 + 64);
  if ( v38 && !v52 )
  {
    WfpAleInsertEndpoint(a1);
    v53 = *(_QWORD *)(a1 + 488);
    v54 = v94[0];
  }
  if ( *(_QWORD *)(a1 + 536) )
  {
    v54 |= 0x8000u;
    *(_QWORD *)&v94[7] = *(_QWORD *)(a1 + 536);
  }
  LODWORD(v94[5]) = *(_DWORD *)(a1 + 612);
  *((_QWORD *)&v94[31] + 1) = *(_QWORD *)(a1 + 352);
  LODWORD(v94[0]) = v54 | 0x800;
  v55 = 0LL;
  v56 = v81[0];
  LOBYTE(v94[37]) = *(_BYTE *)(v53 + 152);
  *(_OWORD *)((char *)&v94[37] + 8) = *(_OWORD *)(v53 + 160);
  *((_QWORD *)&v94[38] + 1) = *(_QWORD *)(v53 + 176);
  v57 = *(_OWORD *)(v53 + 192);
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)(v18 + 16) = 0LL;
  *(_QWORD *)(v18 + 32) = 0LL;
  v94[40] = v57;
  *(_DWORD *)v18 = 4097;
  v58 = KfdClassify(v56, (__int64)v81, (__int64)v94, 0LL, 0LL, v18);
  if ( v58 )
  {
    v67 = v58;
    v68 = "KfdClassify";
  }
  else
  {
    v59 = *((_QWORD *)&v94[6] + 1);
    if ( *((_QWORD *)&v94[6] + 1) && *(_BYTE *)(*((_QWORD *)&v94[6] + 1) + 81LL) )
    {
      if ( v80 )
      {
        *v80 = 1;
      }
      if ( !*(_DWORD *)(v59 + 8) )
      {
        v59 = *(_QWORD *)(v59 + 336);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 84), 0xFFFFFFFF) == 1 )
      {
        v69 = *(void (__fastcall **)(__int64, _QWORD))(v59 + 24);
        *(_BYTE *)(v59 + 81) = 0;
        v69(v59, 0LL);
      }
      v67 = 259;
    }
    else
    {
      if ( *(_DWORD *)v18 != 4097 )
      {
        goto LABEL_28;
      }
      v67 = -1073741790;
    }
    v68 = "WfpAleClassify";
  }
  v66 = WfpReportSysErrorAsNtStatus(v59, v68, v67);
  v55 = v66;
  if ( v66 && (_DWORD)v66 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v81[0], v81, (__int64)v94, 0LL, 0, v18);
LABEL_80:
    WfpReportError(v55, "WfpAleClassify");
    goto LABEL_31;
  }
LABEL_28:
  v60 = WfpTraceFilterEngineEnabled(5u);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, !v60 ? 0x10 : 0) )
  {
    IndicateAleSuccessAudit(v81[0], (__int64)v81, (__int64)v94, *(_QWORD *)(v18 + 16), *((__int64 *)&v94[31] + 1));
  }
  if ( v55 )
  {
    goto LABEL_80;
  }
LABEL_31:
  v61 = v80;
  if ( *v80 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
  }
  if ( !v55 )
  {
    v55 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v94);
    if ( !v55 )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || !v17 )
      {
        goto LABEL_36;
      }
      if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
      {
        *(_QWORD *)(a1 + 472) = a4;
      }
      *(_WORD *)(a1 + 62) = a6;
      v55 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v96);
      if ( !v55 )
      {
        v70 = v96;
        v71 = (_OWORD *)v96;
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
        v55 = WfpAleSecureSocketAdd(a1, *(_WORD *)(a1 + 60), (__int64)WfpAlepAuthorizeListenSecureCompletion, v70, 0LL);
        if ( !v55 )
        {
          *v61 = 1;
LABEL_36:
          if ( *(_WORD *)(a1 + 60) == 2 )
          {
            LODWORD(v80) = 0;
            if ( a4 )
            {
              LODWORD(v80) = ***(_DWORD ***)(a4 + 16);
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              *(_DWORD *)v77 = v78;
              WPP_SF_S_IPV4_d(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                v62,
                *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v80,
                *(_QWORD *)v77);
            }
          }
          else
          {
            v96 = 0LL;
            if ( a4 )
            {
              v96 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              *(_DWORD *)v77 = v78;
              WPP_SF_S_IPV6_d(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                v62,
                *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
                (__int64)&v96,
                *(_QWORD *)v77);
            }
          }
          if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
          {
            *(_QWORD *)(a1 + 472) = a4;
          }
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
  if ( !*v61 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( *(_WORD *)(a1 + 60) == 2 )
      {
        LODWORD(v80) = 0;
        if ( a4 )
        {
          LODWORD(v80) = ***(_DWORD ***)(a4 + 16);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          v75 = (unsigned __int16)__ROR2__(a6, 8);
          *(_DWORD *)v77 = v75;
          WPP_SF_S_IPV4_d(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            v75,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v80,
            *(_QWORD *)v77);
        }
      }
      else
      {
        v96 = 0LL;
        if ( a4 )
        {
          v96 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          v76 = (unsigned __int16)__ROR2__(a6, 8);
          *(_DWORD *)v77 = v76;
          WPP_SF_S_IPV6_d(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            v76,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v96,
            *(_QWORD *)v77);
        }
      }
      if ( HIBYTE(auditInformation) )
      {
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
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
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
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
  if ( v55 )
  {
    WfpReportError(v55, "WfpAlepAuthorizeOrClassifyListen");
  }
  return v55;
}
