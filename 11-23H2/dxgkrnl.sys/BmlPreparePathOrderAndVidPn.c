/*
 * XREFs of ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 *     ?D3DKMDT_VPPR_CONVERT_ROTATION_GIVEN_OFFSET@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@0@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DivideAndRound@DMMVIDEOSIGNALMODE@@SA_K_K0@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?GetAdapterDefaultScaling@VIDPN_MGR@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@XZ
 *     ?GetDisplayOnlyDriverIgnoreMonitorFreqCheck@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayOnlyDriverUseRawModes@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayOnlyDriverUseSmallestMode@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@@Z
 *     ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     BmlFillPreferredMonitorMode
 *     BmlGetNextBestSourceMode
 *     BmlGetNextBestTargetMode
 *     BmlIsSecondaryHardwareClonePath
 *     DxgkLogInternalTriageEvent
 *     MonitorGetMonitorHandle
 *     MonitorIsAdvancedColorEnabled
 *     MonitorIsBoostRefreshRateEnabledByDefault
 *     MonitorIsMonitorAndDriverWCGCapable
 *     MonitorIsMonitorVirtualModeDisabled
 *     MonitorReleaseMonitorHandle
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall BmlPreparePathOrderAndVidPn(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        int a6,
        int a7)
{
  __int64 v9; // rbx
  __int16 v10; // r15
  PVOID v11; // rax
  VIDPN_MGR *v13; // rdi
  ADAPTER_DISPLAY *v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int8 v18; // al
  __int64 v19; // rdx
  unsigned int PreferredHdrPixelFormat; // eax
  unsigned int v21; // r10d
  __int64 v22; // rcx
  unsigned int v23; // r13d
  __int64 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int16 v28; // ax
  bool v29; // zf
  struct SESSION_VIEW *SessionViewOwner; // rax
  unsigned int v31; // r15d
  __int64 v32; // rcx
  _BYTE *v33; // rsi
  struct DMMVIDPNTOPOLOGY *v34; // r13
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // r14d
  __int64 v38; // rbx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v39; // edx
  __int64 v40; // rdi
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rsi
  unsigned int v45; // r13d
  __int64 v46; // r15
  __int64 v47; // r14
  __int64 v48; // rbx
  __int64 v49; // rcx
  struct DMMVIDPNPRESENTPATH *Path; // rdi
  _QWORD *v51; // rax
  __int64 v52; // rax
  struct DMMVIDPNTARGETMODESET *v53; // rax
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rdi
  __int64 v58; // rcx
  int v59; // edx
  VIDPN_MGR *v60; // rbx
  int v61; // eax
  _QWORD *v62; // rax
  int AdapterDefaultScaling; // eax
  __int64 v64; // rdx
  const struct DMMVIDPNPRESENTPATH *PathFromTargetInClientVidPn; // r13
  unsigned int v66; // edx
  __int64 v67; // rbx
  int IsMonitorVirtualModeDisabled; // eax
  bool v69; // al
  bool v70; // r15
  int v71; // edi
  unsigned __int64 *v72; // rbx
  unsigned __int64 v73; // rdx
  int v74; // ecx
  int v75; // eax
  _DWORD *v76; // rcx
  __int64 v77; // rbx
  int v78; // eax
  int v79; // eax
  int v80; // r10d
  __int64 v81; // rdi
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v82; // ecx
  char IsSecondaryHardwareClonePath; // al
  __int64 v84; // rcx
  __int64 v85; // rdi
  __int64 v86; // rcx
  __int64 v87; // r15
  unsigned int v88; // edx
  unsigned int v89; // r8d
  bool v90; // cf
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v91; // edx
  __int64 v92; // r10
  int v93; // edi
  int v94; // eax
  __int64 v95; // r13
  unsigned int v96; // edx
  bool v97; // al
  unsigned int v98; // edx
  bool v99; // bl
  char v100; // r15
  __int64 v101; // r13
  DXGMONITOR *v102; // rbx
  int v103; // r15d
  int LinkInfo; // eax
  __int64 v105; // rbx
  int IsAdvancedColorEnabled; // eax
  int IsMonitorAndDriverWCGCapable; // eax
  __int64 v108; // rdx
  char v109; // cl
  unsigned int v110; // r14d
  __int64 v111; // rbx
  char v112; // al
  unsigned __int8 *v113; // rdx
  unsigned int v114; // edi
  unsigned int v115; // r15d
  unsigned int v116; // r8d
  char v117; // r14
  __int64 v118; // r9
  DXGMONITOR *v119; // rbx
  unsigned int v120; // r13d
  unsigned int v121; // eax
  _QWORD *v122; // rax
  __int64 v123; // rdx
  unsigned int v124; // r13d
  __int64 v125; // r15
  DXGMONITOR *v126; // rax
  __int64 v127; // rcx
  struct DMMVIDPNSOURCEMODESET *v128; // rdi
  __int64 v129; // rax
  __int64 v130; // r14
  __int64 v131; // rcx
  __int64 v132; // rcx
  int v133; // eax
  ADAPTER_DISPLAY *v134; // rcx
  DMMVIDPNTARGETMODESET *v135; // rax
  __int64 v136; // rdx
  __int64 v137; // rcx
  struct DMMVIDPNTARGETMODESET *v138; // rbx
  __int64 v139; // rcx
  __int64 v140; // rdi
  int v141; // eax
  __int64 v142; // rcx
  __int16 v143; // ax
  __int64 v144; // r8
  unsigned int i; // r9d
  __int64 v146; // r10
  unsigned int v147; // eax
  __int64 v148; // r11
  __int64 v149; // r10
  unsigned int v150; // eax
  __int64 v151; // r11
  __int64 v152; // r10
  struct DMMVIDPNSOURCEMODESET *v153; // [rsp+20h] [rbp-A1h]
  bool v154; // [rsp+50h] [rbp-71h] BYREF
  char v155[7]; // [rsp+51h] [rbp-70h] BYREF
  __int64 v156; // [rsp+58h] [rbp-69h] BYREF
  __int64 v157; // [rsp+60h] [rbp-61h] BYREF
  DXGMONITOR *v158; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v159; // [rsp+70h] [rbp-51h]
  unsigned int v160; // [rsp+78h] [rbp-49h]
  VIDPN_MGR *v161; // [rsp+80h] [rbp-41h]
  __int64 v162; // [rsp+88h] [rbp-39h] BYREF
  ADAPTER_DISPLAY *v163; // [rsp+90h] [rbp-31h]
  __int64 v164; // [rsp+98h] [rbp-29h] BYREF
  DMMVIDPNTOPOLOGY *v165; // [rsp+A0h] [rbp-21h]
  _DXGK_MONITORLINKINFO v166; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v167; // [rsp+110h] [rbp+4Fh] BYREF
  __int64 v168; // [rsp+118h] [rbp+57h]
  int v169; // [rsp+120h] [rbp+5Fh] BYREF
  __int16 v170; // [rsp+128h] [rbp+67h]

  v170 = a4;
  v168 = a2;
  v9 = a2;
  v10 = a4;
  v11 = operator new[](120LL * *(unsigned __int16 *)(a3 + 20) + 16, 0x63644356u, POOL_FLAG_PAGED);
  *a1 = (__int64)v11;
  if ( !v11 )
  {
    WdLogSingleEntry2(6LL, a3, *(unsigned __int16 *)(a3 + 20));
    return 3221225626LL;
  }
  v13 = *(VIDPN_MGR **)(v9 + 48);
  v161 = v13;
  if ( !*((_QWORD *)v13 + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v14 = (ADAPTER_DISPLAY *)*((_QWORD *)v13 + 1);
  v163 = v14;
  v15 = *((_QWORD *)v14 + 2);
  v162 = v15;
  v16 = *(_QWORD *)(v15 + 2920);
  if ( *(_BYTE *)(v16 + 289) && *(_BYTE *)(v16 + 290)
    || (v17 = *(_QWORD *)(v15 + 216),
        LOBYTE(v169) = 0,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 64) + 40LL) + 28LL) >= 0x4003u) )
  {
    LOBYTE(v169) = 1;
  }
  if ( *(_QWORD *)(v15 + 2928) )
  {
    *(_DWORD *)(*a1 + 8) &= ~1u;
    *(_DWORD *)(*a1 + 8) &= ~4u;
    *(_DWORD *)(*a1 + 8) &= ~8u;
  }
  else
  {
    *(_DWORD *)(*a1 + 8) ^= (*(_DWORD *)(*a1 + 8) ^ ADAPTER_DISPLAY::GetDisplayOnlyDriverUseSmallestMode(v14)) & 1;
    *(_DWORD *)(*a1 + 8) = ((unsigned int)ADAPTER_DISPLAY::GetDisplayOnlyDriverUseRawModes(v14) != 0 ? 4 : 0) | *(_DWORD *)(*a1 + 8) & 0xFFFFFFFB;
    *(_DWORD *)(*a1 + 8) = ((unsigned int)ADAPTER_DISPLAY::GetDisplayOnlyDriverIgnoreMonitorFreqCheck(v14) != 0 ? 8 : 0) | *(_DWORD *)(*a1 + 8) & 0xFFFFFFF7;
  }
  v18 = ADAPTER_DISPLAY::ForceIHVScaling(v14);
  *(_DWORD *)(v19 + 8) = *(_DWORD *)(v19 + 8) & 0xFFFFFFFD | (v18 != 0 ? 2 : 0);
  PreferredHdrPixelFormat = ADAPTER_DISPLAY::GetPreferredHdrPixelFormat((__int64)v14);
  v22 = *a1;
  v23 = v21;
  v160 = PreferredHdrPixelFormat;
  *(_DWORD *)(v22 + 8) &= 0xFu;
  *(_BYTE *)*a1 = v21;
  *(_DWORD *)(*a1 + 4) = a7;
  if ( (unsigned __int16)v21 < *(_WORD *)(a3 + 20) )
  {
    do
    {
      v24 = 296LL * v23 + a3 + 56;
      v25 = *(_QWORD *)v24;
      if ( (*(_QWORD *)v24 & 0x4000000000000LL) == 0 )
      {
        WdLogSingleEntry0(1LL);
        v25 = *(_QWORD *)v24;
        v21 = 0;
      }
      if ( *(_DWORD *)(v24 + 16) == *(_DWORD *)(v15 + 404) && *(_DWORD *)(v24 + 20) == *(_DWORD *)(v15 + 408) )
      {
        if ( (v25 & 0x700000000000LL) != 0x700000000000LL )
        {
          WdLogSingleEntry2(2LL, v23, a3);
          return 3221225485LL;
        }
        v26 = *a1;
        v27 = 120LL * *(unsigned __int8 *)*a1;
        v28 = a5;
        *(_QWORD *)(v27 + v26 + 52) = 0LL;
        *(_WORD *)(v27 + v26 + 70) = v28;
        v29 = a6 == 2;
        *(_QWORD *)(v27 + v26 + 16) = v24;
        *(_WORD *)(v27 + v26 + 32) = v23;
        *(_WORD *)(v27 + v26 + 64) = v21;
        *(_WORD *)(v27 + v26 + 68) = v21;
        *(_WORD *)(v27 + v26 + 66) = v10;
        *(_DWORD *)(v27 + v26 + 60) = v21;
        *(_DWORD *)(v27 + v26 + 124) = v21;
        *(_OWORD *)(v27 + v26 + 72) = 0LL;
        *(_OWORD *)(v27 + v26 + 88) = 0LL;
        *(_DWORD *)(v27 + v26 + 104) = 0;
        if ( v29 )
        {
          SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(v163, *(_DWORD *)(v24 + 24));
          v21 = 0;
          if ( SessionViewOwner && *((_DWORD *)SessionViewOwner + 10) > 1u )
          {
            *(_BYTE *)(v27 + v26 + 132) |= 1u;
          }
        }
        else
        {
          v31 = v21;
          if ( (unsigned __int16)v21 < *(_WORD *)(a3 + 20) )
          {
            do
            {
              v32 = 296LL * v31;
              v167 = v32;
              if ( (*(_QWORD *)(v32 + a3 + 56) & 0x4000000000000LL) == 0 )
              {
                WdLogSingleEntry0(1LL);
                v32 = v167;
              }
              if ( v31 != v23 && *(_DWORD *)(v32 + a3 + 240) == *(_DWORD *)(v24 + 184) )
              {
                *(_BYTE *)(v27 + v26 + 132) |= 1u;
              }
              ++v31;
            }
            while ( v31 < *(unsigned __int16 *)(a3 + 20) );
            v21 = 0;
          }
          v10 = v170;
        }
        v15 = v162;
        ++*(_BYTE *)*a1;
      }
      ++v23;
    }
    while ( v23 < *(unsigned __int16 *)(a3 + 20) );
    v9 = v168;
  }
  v33 = (_BYTE *)*a1;
  v34 = (struct DMMVIDPNTOPOLOGY *)(v9 + 96);
  v165 = (DMMVIDPNTOPOLOGY *)(v9 + 96);
  v35 = v21;
  LOBYTE(v36) = *v33;
  if ( *v33 )
  {
    do
    {
      v37 = v35 + 1;
      v38 = v35;
      v39 = v35 + 1;
      if ( (int)(v35 + 1) > 32 )
      {
        WdLogSingleEntry2(1LL, (__int64)v33, v35);
        v39 = 32;
      }
      v40 = *a1;
      v41 = 120 * v38;
      v42 = VIDPN_MGR::AddPathToVidPnTopology(
              v161,
              v34,
              *(_DWORD *)(*(_QWORD *)(v41 + *a1 + 16) + 24LL),
              *(_DWORD *)(*(_QWORD *)(v41 + *a1 + 16) + 28LL),
              v39,
              *(_WORD *)(v41 + *a1 + 32),
              1u,
              D3DKMDT_MCC_ENFORCE);
      v21 = 0;
      v44 = v42;
      if ( v42 < 0 )
      {
        v62 = (_QWORD *)WdLogNewEntry5_WdTrace(v43);
        v62[3] = *(unsigned int *)(*(_QWORD *)(v41 + v40 + 16) + 24LL);
        v62[4] = *(unsigned int *)(*(_QWORD *)(v41 + v40 + 16) + 28LL);
        v62[5] = v34;
        v62[6] = v44;
        return (unsigned int)v44;
      }
      v33 = (_BYTE *)*a1;
      v35 = v37;
      v36 = *(unsigned __int8 *)*a1;
    }
    while ( v37 < v36 );
  }
  LOBYTE(v167) = v21;
  v45 = v21;
  LODWORD(v159) = v21;
  if ( !(_BYTE)v36 )
  {
    goto LABEL_167;
  }
  do
  {
    v46 = v45;
    v47 = 120LL * v45;
    v156 = v45;
    if ( !_bittest64(*(const signed __int64 **)&v33[v47 + 16], 0x32u) )
    {
      WdLogSingleEntry0(1LL);
    }
    v48 = *(_QWORD *)&v33[v47 + 16];
    Path = DMMVIDPNTOPOLOGY::FindPath(v165, *(_DWORD *)(v48 + 24), *(_DWORD *)(v48 + 28));
    if ( *(_BYTE *)(v48 + 129) )
    {
      v51 = (_QWORD *)WdLogNewEntry5_WdTrace(v49);
      v51[3] = *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 24LL);
      v51[4] = *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 28LL);
      v51[5] = *(int *)(*(_QWORD *)&v33[v47 + 16] + 20LL);
      v51[6] = *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 16LL);
      v52 = *(_QWORD *)&v33[v47 + 16];
      if ( (*(_QWORD *)v52 & 0x20000LL) == 0
        && (((unsigned __int8)~BYTE1(*(_QWORD *)v52) ^ (unsigned __int8)~(*(_DWORD *)(v52 + 8) >> 8)) & 1) != 0 )
      {
        WdLogSingleEntry1(1LL, 4347LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"((pPathInfo->pPathModality->FixedFlags & D3DKMT_PATHMODALITY_DESCRIPTOR_SMI_FIXED) == 0) == ((pPathInfo->pPath"
           "Modality->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_SMI_VALID) == 0)",
          4347LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v53 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
    v54 = *a1;
    v164 = (__int64)v53;
    v55 = BmlFillPreferredMonitorMode(v54, v45, *(_QWORD *)(*((_QWORD *)Path + 12) + 96LL));
    v57 = v55;
    if ( v55 < 0 )
    {
      v122 = (_QWORD *)WdLogNewEntry5_WdTrace(v56);
      v122[3] = *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 24LL);
      v123 = *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 28LL);
      v122[5] = v165;
      v122[4] = v123;
      v122[6] = v57;
      *(_DWORD *)(*a1 + v47 + 52) = 0;
      *(_DWORD *)(*a1 + v47 + 56) = 0;
      goto LABEL_179;
    }
    v58 = *(_QWORD *)&v33[v47 + 16];
    if ( !_bittest64((const signed __int64 *)v58, 0x2Au) )
    {
LABEL_62:
      v60 = v161;
      goto LABEL_63;
    }
    v59 = *(_DWORD *)(v58 + 136);
    if ( v59 == 1 || v59 == 2 || v59 == 3 || v59 == 4 || v59 == 5 )
    {
      v60 = v161;
      *(_DWORD *)&v33[v47 + 24] = v59;
    }
    else
    {
      if ( v59 == 253 )
      {
        goto LABEL_62;
      }
      v60 = v161;
      if ( v59 == 255 )
      {
        if ( *(int *)(*((_QWORD *)v163 + 2) + 2820LL) < 1105 )
        {
          AdapterDefaultScaling = 255;
LABEL_64:
          *(_DWORD *)&v33[v47 + 24] = AdapterDefaultScaling;
          goto LABEL_65;
        }
LABEL_63:
        AdapterDefaultScaling = VIDPN_MGR::GetAdapterDefaultScaling(v60);
        goto LABEL_64;
      }
      v61 = VIDPN_MGR::GetAdapterDefaultScaling(v161);
      *(_DWORD *)&v33[v47 + 24] = v61;
      WdLogSingleEntry4(3LL, v61, *a1, v45, *(int *)(*(_QWORD *)&v33[v47 + 16] + 136LL));
    }
LABEL_65:
    if ( !_bittest64(*(const signed __int64 **)&v33[v47 + 16], 0x2Fu)
      || !IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)&v33[v47 + 16] + 88LL))
      || (*(_DWORD *)(v64 + 8) & 0x200LL) != 0 )
    {
      goto LABEL_94;
    }
    PathFromTargetInClientVidPn = VIDPN_MGR::GetPathFromTargetInClientVidPn(
                                    (struct _KTHREAD **)v60,
                                    *(_DWORD *)(v64 + 28));
    v66 = *(_DWORD *)(*(_QWORD *)&v33[v47 + 16] + 28LL);
    if ( v66 == -1 )
    {
      goto LABEL_176;
    }
    v67 = *(_QWORD *)(v162 + 2920);
    if ( !v67 )
    {
      WdLogSingleEntry1(2LL, 9701LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The selected adapter is render-only",
        9701LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_176:
      LODWORD(v57) = -1073741811;
LABEL_177:
      WdLogSingleEntry3(
        2LL,
        *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 28LL),
        *(int *)(*(_QWORD *)&v33[v47 + 16] + 20LL),
        *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 16LL));
LABEL_179:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v164, 0LL);
      return (unsigned int)v57;
    }
    v154 = 0;
    IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled(v162, v66, (char *)&v154);
    v57 = IsMonitorVirtualModeDisabled;
    if ( IsMonitorVirtualModeDisabled == -1073741632 )
    {
      v69 = 0;
      LODWORD(v57) = 0;
    }
    else
    {
      if ( IsMonitorVirtualModeDisabled < 0 )
      {
        WdLogSingleEntry1(1LL, IsMonitorVirtualModeDisabled);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Unexpected return code 0x%I64x from MonitorIsMonitorVirtualModeDisabled()",
          v57,
          0LL,
          0LL,
          0LL,
          0LL);
        v70 = v167;
        goto LABEL_78;
      }
      v69 = v154;
    }
    v70 = v69 || *(_BYTE *)(v67 + 289) == 0;
LABEL_78:
    if ( (int)v57 < 0 )
    {
      goto LABEL_177;
    }
    if ( PathFromTargetInClientVidPn )
    {
      if ( !v70 )
      {
        v71 = *((_DWORD *)PathFromTargetInClientVidPn + 29);
        goto LABEL_86;
      }
      LOBYTE(v167) = v70;
    }
    else
    {
      LOBYTE(v167) = v70;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 339) )
      {
        v71 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 339);
LABEL_86:
        LOBYTE(v167) = v70;
        if ( v71 )
        {
          v72 = *(unsigned __int64 **)&v33[v47 + 16];
          v73 = *v72;
          if ( (*v72 & 0x200) != 0 )
          {
            if ( ((*((_BYTE *)v72 + 132) ^ (unsigned __int8)v71) & 1) != 0 && (v73 & 0x20000) != 0 )
            {
              v74 = *((_DWORD *)v72 + 38);
              v75 = *((_DWORD *)v72 + 39);
              *v72 = v73 & 0xFFFFFFFFFF7FFFFFuLL;
              *((_DWORD *)v72 + 38) = v75;
              *((_DWORD *)v72 + 39) = v74;
            }
          }
          else if ( (v73 & 0x20000) != 0 )
          {
            WdLogSingleEntry0(1LL);
          }
          *v72 |= 0x200uLL;
          *((_DWORD *)v72 + 33) = v71;
          *(_DWORD *)&v33[v47 + 28] = v71;
          LOBYTE(v167) = v70;
          goto LABEL_125;
        }
      }
    }
    v46 = v156;
    v45 = v159;
LABEL_94:
    v76 = *(_DWORD **)&v33[v47 + 16];
    if ( (*v76 & 0x200LL) == 0 )
    {
      v85 = *a1;
      v86 = *a1;
      LODWORD(v156) = 0;
      if ( BmlIsSecondaryHardwareClonePath(v86, v45, (unsigned int *)&v156) )
      {
        v87 = 120LL * (unsigned int)v156;
        LODWORD(v77) = *(_DWORD *)(v87 + v85 + 28);
        if ( !(_DWORD)v77 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v77) != 1 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( (_BYTE)v169 )
        {
          v88 = *(_DWORD *)(v85 + v47 + 52);
          v89 = *(_DWORD *)(v85 + v47 + 56);
          if ( *(_DWORD *)(v87 + v85 + 52) < *(_DWORD *)(v87 + v85 + 56) != v88 < v89 )
          {
            v90 = v88 < v89;
            v91 = D3DKMDT_VPPR_ROTATE270;
            if ( !v90 )
            {
              v91 = D3DKMDT_VPPR_ROTATE90;
            }
            LODWORD(v77) = D3DKMDT_VPPR_CONVERT_ROTATION_GIVEN_OFFSET(
                             (enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)v77,
                             v91);
          }
        }
        if ( !(_DWORD)v77 )
        {
          WdLogSingleEntry0(1LL);
        }
      }
      else
      {
        LODWORD(v77) = 1;
      }
      goto LABEL_124;
    }
    v77 = (int)v76[33];
    v78 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(v76[33]) - 1;
    if ( v78 )
    {
      v79 = v78 - 1;
      if ( v79 )
      {
        if ( (unsigned int)(v79 - 1) >= 2 )
        {
LABEL_98:
          WdLogSingleEntry3(3LL, *a1, v46, v77);
          *(_DWORD *)&v33[v47 + 28] = 1;
          goto LABEL_125;
        }
      }
    }
    if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v77) == 1 )
    {
      LODWORD(v156) = v80;
      if ( (_BYTE)v169 != (_BYTE)v80 )
      {
        v81 = *a1;
        if ( BmlIsSecondaryHardwareClonePath(*a1, v45, (unsigned int *)&v156) )
        {
          v82 = *(_DWORD *)(*(_QWORD *)(120LL * (unsigned int)v156 + v81 + 16) + 132LL);
          if ( (unsigned int)(v82 - 1) > 0xF || (unsigned int)(v77 - 1) > 0xF )
          {
            LODWORD(v77) = 255;
          }
          else
          {
            LODWORD(v77) = D3DKMDT_VPPR_CONVERT_ROTATION_GIVEN_OFFSET(
                             v82,
                             (enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)(((int)v77 - v82 + 4) % 4 + 1));
          }
        }
      }
LABEL_124:
      *(_DWORD *)&v33[v47 + 28] = v77;
      goto LABEL_125;
    }
    if ( (_BYTE)v169 == (_BYTE)v80 )
    {
      goto LABEL_98;
    }
    IsSecondaryHardwareClonePath = BmlIsSecondaryHardwareClonePath(*a1, v45, 0LL);
    v84 = *(_QWORD *)&v33[v47 + 16];
    if ( IsSecondaryHardwareClonePath )
    {
      *(_DWORD *)&v33[v47 + 28] = *(_DWORD *)(v84 + 132);
    }
    else
    {
      WdLogSingleEntry3(1LL, *a1, v46, *(int *)(v84 + 132));
      *(_DWORD *)&v33[v47 + 28] = D3DKMDT_VPPR_GET_CONTENT_ROTATION(*(_DWORD *)(*(_QWORD *)&v33[v47 + 16] + 132LL));
    }
LABEL_125:
    v92 = *(_QWORD *)&v33[v47 + 16];
    v93 = 0;
    if ( *(_BYTE *)(v92 + 129) && (*(_DWORD *)v92 & 0x20000) != 0 )
    {
      if ( (((unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(*(_DWORD *)&v33[v47 + 28]) - 2) & 0xFFFFFFFD) != 0 )
      {
        *(_DWORD *)&v33[v47 + 108] = *(_DWORD *)(v92 + 152);
        v94 = *(_DWORD *)(v92 + 156);
      }
      else
      {
        *(_DWORD *)&v33[v47 + 108] = *(_DWORD *)(v92 + 156);
        v94 = *(_DWORD *)(v92 + 152);
      }
      *(_DWORD *)&v33[v47 + 112] = v94;
      v33[v47 + 124] |= 1u;
    }
    v95 = v162;
    v96 = *(_DWORD *)(v92 + 28);
    v154 = 0;
    if ( (int)MonitorIsBoostRefreshRateEnabledByDefault(v162, v96, &v154) >= 0 )
    {
      v97 = v154;
    }
    else
    {
      WdLogSingleEntry3(
        2LL,
        *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 28LL),
        *(int *)(*(_QWORD *)&v33[v47 + 16] + 20LL),
        *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 16LL));
      v97 = 0;
    }
    v98 = v159;
    *(_DWORD *)&v33[v47 + 128] = v97 | *(_DWORD *)&v33[v47 + 128] & 0xFFFFFFFE;
    if ( BmlIsSecondaryHardwareClonePath(*a1, v98, 0LL) )
    {
      *(_WORD *)&v33[v47 + 66] = 0;
    }
    LODWORD(v156) = 0;
    v99 = 0;
    v154 = 0;
    v100 = 0;
    v155[0] = 0;
    v157 = 0LL;
    if ( (int)MonitorGetMonitorHandle(
                v95,
                *(_DWORD *)(*(_QWORD *)&v33[v47 + 16] + 28LL),
                1,
                &BmlPreparePathOrderAndVidPn,
                &v157) >= 0 )
    {
      v101 = v157;
      if ( v157 )
      {
        MONITOR_MGR::AcquireMonitorShared(&v158, v157);
        v102 = v158;
        if ( !v158 )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v158);
          v103 = -1073741275;
          goto LABEL_147;
        }
        *(_QWORD *)&v166.UsageHints.0 = 0LL;
        v166.DitheringSupport.Value = 0;
        LinkInfo = DXGMONITOR::_GetLinkInfo(v158, &v166);
        v103 = LinkInfo;
        if ( LinkInfo == -1073741275 )
        {
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v158);
          goto LABEL_142;
        }
        if ( LinkInfo < 0 )
        {
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v158);
          goto LABEL_147;
        }
        DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
          *((DxgMonitor::MonitorColorState **)v102 + 28),
          &v166,
          (union MONITOR_AND_LINK_HDR_CAPS *)&v156);
        ExReleaseResourceLite((PERESOURCE)((char *)v102 + 24));
        KeLeaveCriticalRegion();
        v93 = v156;
LABEL_142:
        v105 = v168;
      }
      else
      {
        v103 = -1073741811;
LABEL_147:
        v93 = 0;
        LODWORD(v156) = 0;
        v105 = v168;
        WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 28LL), v168, v103);
      }
      IsAdvancedColorEnabled = MonitorIsAdvancedColorEnabled(v101, v155);
      if ( IsAdvancedColorEnabled >= 0 )
      {
        v100 = v155[0];
      }
      else
      {
        v100 = 0;
        v155[0] = 0;
        WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 28LL), v105, IsAdvancedColorEnabled);
      }
      IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(v101, &v154);
      if ( IsMonitorAndDriverWCGCapable >= 0 )
      {
        v99 = v154;
      }
      else
      {
        v99 = 0;
        v154 = 0;
        WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v33[v47 + 16] + 28LL), v168, IsMonitorAndDriverWCGCapable);
      }
      v108 = v101;
      v95 = v162;
      MonitorReleaseMonitorHandle(v162, v108, &BmlPreparePathOrderAndVidPn);
    }
    v109 = v33[v47 + 132];
    *(_DWORD *)&v33[v47 + 116] = v93;
    v33[v47 + 132] = (v99 ? 4 : 0) | (v100 != 0 ? 2 : 0) | v109 & 0xF9;
    *(_DWORD *)&v33[v47 + 120] = 0;
    v157 = (unsigned int)Feature_SmoothHDRDisplayModeChange__private_featureState;
    if ( (Feature_SmoothHDRDisplayModeChange__private_featureState & 0x10) == 0 )
    {
      LODWORD(v157) = Feature_SmoothHDRDisplayModeChange__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_SmoothHDRDisplayModeChange__private_descriptor,
        Feature_SmoothHDRDisplayModeChange__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v157,
        3,
        (__int64)&Feature_SmoothHDRDisplayModeChange__private_descriptor);
    }
    if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                         *(ADAPTER_DISPLAY **)(v95 + 2920),
                         *(_DWORD *)(*(_QWORD *)&v33[v47 + 16] + 24LL)) == 1
      && (v33[v47 + 132] & 1) == 0
      && v155[0] )
    {
      if ( (v156 & 1) != 0 )
      {
        *(_DWORD *)&v33[v47 + 120] = v160;
      }
      else if ( v154 && v160 == 2 )
      {
        *(_DWORD *)&v33[v47 + 120] = 2;
      }
    }
    v33[v47 + 132] = v33[v47 + 132] & 0xF7 | (*(_DWORD *)&v33[v47 + 120] != 0 ? 8 : 0);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v164, 0LL);
    v33 = (_BYTE *)*a1;
    v45 = v159 + 1;
    LODWORD(v159) = v45;
    v36 = (unsigned __int8)*v33;
  }
  while ( v45 < v36 );
  v21 = 0;
LABEL_167:
  LODWORD(v156) = v21;
  v110 = v21;
  if ( (_BYTE)v36 )
  {
    do
    {
      v111 = 120LL * v110;
      v157 = v111;
      v112 = BmlIsSecondaryHardwareClonePath((__int64)v33, v110, 0LL);
      v21 = 0;
      if ( !v112 )
      {
        v113 = (unsigned __int8 *)*a1;
        v114 = 0;
        v158 = 0LL;
        v115 = 0;
        v116 = v110;
        v160 = v110;
        if ( v110 < *v113 )
        {
          v117 = v169;
          do
          {
            v118 = 120LL * v116;
            if ( *(_DWORD *)(*(_QWORD *)&v113[v118 + 16] + 24LL) == *(_DWORD *)(*(_QWORD *)&v33[v111 + 16] + 24LL) )
            {
              v119 = *(DXGMONITOR **)&v113[v118 + 44];
              v159 = (unsigned __int64)v119;
              if ( !v117
                || (((unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*(_DWORD *)&v113[v118 + 28]) - 2) & 0xFFFFFFFD) != 0 )
              {
                v120 = HIDWORD(v159);
                v121 = v159;
              }
              else
              {
                v120 = v159;
                v121 = HIDWORD(v159);
                v159 = __PAIR64__(v159, HIDWORD(v159));
                v119 = (DXGMONITOR *)v159;
              }
              LODWORD(v167) = v121;
              if ( !v121 || !v120 )
              {
                WdLogSingleEntry0(1LL);
                v121 = v167;
                v116 = v160;
              }
              if ( v114 && v115 )
              {
                v111 = v157;
                if ( v114 > v121 )
                {
                  v114 = v121;
                }
                LODWORD(v158) = v114;
                if ( v115 > v120 )
                {
                  v115 = v120;
                  HIDWORD(v158) = v120;
                }
              }
              else
              {
                v158 = v119;
                v114 = (unsigned int)v119;
                v115 = HIDWORD(v119);
                v111 = v157;
              }
            }
            v113 = (unsigned __int8 *)*a1;
            v160 = ++v116;
          }
          while ( v116 < *v113 );
          v110 = v156;
        }
        *(_QWORD *)&v33[v111 + 36] = v158;
        *(_DWORD *)&v33[v111 + 60] = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)&v33[v111 + 52]);
        v21 = 0;
      }
      v33 = (_BYTE *)*a1;
      LODWORD(v156) = ++v110;
      v36 = (unsigned __int8)*v33;
    }
    while ( v110 < v36 );
  }
  v124 = v21;
  if ( !(_BYTE)v36 )
  {
    return 0LL;
  }
  while ( 2 )
  {
    v125 = 120LL * v124;
    v157 = v124;
    v163 = DMMVIDPNTOPOLOGY::FindPath(
             v165,
             *(_DWORD *)(*(_QWORD *)&v33[v125 + 16] + 24LL),
             *(_DWORD *)(*(_QWORD *)&v33[v125 + 16] + 28LL));
    v126 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v163 + 11));
    v127 = *(_QWORD *)&v33[v125 + 16];
    v128 = v126;
    v158 = v126;
    v129 = *(_QWORD *)(v127 + 8);
    if ( (v129 & 0x18001820B8FLL) == 0 )
    {
      goto LABEL_214;
    }
    if ( (*(_DWORD *)v127 & 0x100LL) == 0 || (v129 & 0x100) == 0 || BmlIsSecondaryHardwareClonePath(*a1, v124, 0LL) )
    {
      WdLogSingleEntry2(3LL, *a1, v124);
LABEL_214:
      if ( DMMVIDPNPRESENTPATH::IsFunctional(v163) )
      {
        v144 = *a1;
        for ( i = 0; i < *(unsigned __int8 *)*a1; ++i )
        {
          v146 = 120LL * i;
          if ( *(_DWORD *)(*(_QWORD *)(v146 + v144 + 16) + 24LL) == *(_DWORD *)(*(_QWORD *)&v33[v125 + 16] + 24LL) )
          {
            *(_WORD *)(v146 + v144 + 66) = 0;
          }
          v144 = *a1;
        }
        *(_WORD *)&v33[v125 + 70] = 0;
      }
LABEL_220:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v158, 0LL);
      v33 = (_BYTE *)*a1;
      if ( ++v124 >= *(unsigned __int8 *)*a1 )
      {
        return 0LL;
      }
      continue;
    }
    break;
  }
  v130 = v168;
  v131 = *a1;
  LODWORD(v167) = -1;
  if ( (int)BmlGetNextBestSourceMode(v131, v168, v124, (__int64)v128, 0xFFFFFFFF, &v167) < 0 )
  {
    v132 = *(_QWORD *)&v33[v125 + 16];
    if ( !_bittest64((const signed __int64 *)v132, 0x36u) )
    {
      DxgkLogCodePointPacket(
        0x13u,
        *(_DWORD *)(v132 + 96),
        *(_DWORD *)(v132 + 100),
        *(_DWORD *)(v132 + 116),
        *(_QWORD *)(v132 + 16));
      WdLogSingleEntry4(3LL, *a1, v130, v124, (unsigned int)v167);
      LODWORD(v130) = -1071774970;
      goto LABEL_227;
    }
    *(_QWORD *)(v132 + 8) &= 0xFFFFFFFFFFFFFE78uLL;
    goto LABEL_220;
  }
  v133 = VIDPN_MGR::PinVidPnSourceMode(v161, v128, v167, 1);
  v130 = v133;
  if ( v133 >= 0 )
  {
    v134 = v163;
    *(_WORD *)&v33[v125 + 66] = 0;
    v135 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v134 + 12));
    v137 = *(_QWORD *)&v33[v125 + 16];
    v138 = v135;
    v162 = (__int64)v135;
    if ( (*(_BYTE *)v137 & 0x87) != 0x87
      || (*(_BYTE *)(v137 + 8) & 0x87) != 0x87
      || *(_DWORD *)(v137 + 56) == (_DWORD)v136
      || *(_DWORD *)(v137 + 52) == (_DWORD)v136 )
    {
      v143 = -1;
    }
    else
    {
      v139 = *a1;
      LODWORD(v167) = -1;
      v164 = v136;
      v153 = v128;
      v140 = v168;
      v169 = 1;
      if ( (int)BmlGetNextBestTargetMode(v139, v168, v124, v135, v153, 0xFFFFFFFF, &v167, &v164, &v169) < 0 )
      {
        v150 = DMMVIDEOSIGNALMODE::DivideAndRound(
                 *(unsigned int *)(*(_QWORD *)&v33[v125 + 16] + 52LL),
                 *(unsigned int *)(*(_QWORD *)&v33[v125 + 16] + 56LL));
        DxgkLogCodePointPacket(0x14u, *(_DWORD *)(v151 + 44), *(_DWORD *)(v151 + 48), v150, v152);
        WdLogSingleEntry3(3LL, *a1, v140, v157);
        LODWORD(v130) = -1071774970;
        goto LABEL_225;
      }
      v141 = VIDPN_MGR::PinVidPnTargetMode(v161, v138, v167, 1);
      v130 = v141;
      if ( v141 < 0 )
      {
        v147 = DMMVIDEOSIGNALMODE::DivideAndRound(
                 *(unsigned int *)(*(_QWORD *)&v33[v125 + 16] + 52LL),
                 *(unsigned int *)(*(_QWORD *)&v33[v125 + 16] + 56LL));
        DxgkLogCodePointPacket(0x16u, *(_DWORD *)(v148 + 44), *(_DWORD *)(v148 + 48), v147, v149);
        WdLogSingleEntry4(3LL, v130, *a1, v140, v157);
LABEL_225:
        auto_rc<DMMVIDPNTARGETMODESET>::reset(&v162, 0LL);
        goto LABEL_227;
      }
      v142 = *((_QWORD *)v138 + 18);
      *(_QWORD *)(v142 + 152) = v164;
      *(_DWORD *)(v142 + 160) = v169;
      v143 = 0;
    }
    *(_WORD *)&v33[v125 + 70] = v143;
    auto_rc<DMMVIDPNTARGETMODESET>::reset(&v162, 0LL);
    goto LABEL_214;
  }
  DxgkLogCodePointPacket(
    0x15u,
    *(_DWORD *)(*(_QWORD *)&v33[v125 + 16] + 96LL),
    *(_DWORD *)(*(_QWORD *)&v33[v125 + 16] + 100LL),
    *(_DWORD *)(*(_QWORD *)&v33[v125 + 16] + 116LL),
    *(_QWORD *)(*(_QWORD *)&v33[v125 + 16] + 16LL));
  WdLogSingleEntry4(3LL, v130, *a1, v168, v124);
LABEL_227:
  auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v158, 0LL);
  return (unsigned int)v130;
}
