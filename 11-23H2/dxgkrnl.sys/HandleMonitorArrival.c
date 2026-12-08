/*
 * XREFs of ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DetermineDefaultTopology@@YA?AW4MultiScreenDefaultShellTopology@@IE@Z
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkIsPortraitFirstTarget@@YAEU_LUID@@I@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetLaptopSpecialCaseFlags@@YAIAEBVCCD_TOPOLOGY@@AEBU_LUID@@IW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@AEBUMONITORSCOUNT_CALLBACK_CONTEXT@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetPathsCount@CCD_TOPOLOGY@@QEBAGXZ
 *     ?GetUnusedVidpnSourceId@@YAIPEAVCCD_TOPOLOGY@@AEBU_LUID@@@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsValidCloneConfiguration@@YAEPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?QueryMonitorType@@YAJAEBU_LUID@@IPEAW4_DMM_VIDPN_MONITOR_TYPE@@PEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2PEAE3333@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?RemovePath@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall HandleMonitorArrival(
        __int64 a1,
        struct _LUID *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  __int64 v6; // rbx
  __int64 v8; // rdi
  int v11; // eax
  __int64 v12; // r12
  LONG *p_HighPart; // r15
  __int64 v14; // r14
  __int64 v15; // rbx
  struct CCD_BTL *v16; // rax
  int v17; // eax
  __int64 v18; // r14
  unsigned int v19; // ebx
  int v20; // eax
  __int64 v21; // r14
  __int64 v22; // rbx
  unsigned __int8 v23; // al
  int v24; // ebx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v25; // r14d
  unsigned int v26; // edx
  __int64 v27; // r14
  unsigned int i; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // r15
  int v34; // eax
  __int64 v35; // r14
  unsigned int v36; // r9d
  unsigned int v37; // r8d
  unsigned int v38; // edx
  unsigned __int8 v39; // bl
  unsigned int v40; // ebx
  struct _LUID *v41; // rax
  __int64 v42; // r8
  char IsPortraitFirstTarget; // al
  char v44; // r12
  __int16 v45; // r15
  unsigned __int16 v46; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v47; // rax
  int v48; // eax
  __int64 v49; // r14
  unsigned int j; // ebx
  __int64 v51; // rcx
  unsigned __int16 v52; // ax
  __int16 v53; // r14
  unsigned __int16 v54; // r14
  int v55; // eax
  __int64 v56; // r15
  __int64 v57; // rbx
  char v58; // al
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v59; // rax
  __int64 v60; // rdx
  _OWORD *v61; // rcx
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int64 v71; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v72; // rcx
  __int64 v73; // rdx
  _OWORD *v74; // rax
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int64 v84; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v85; // rax
  struct _LUID v86; // rcx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v87; // r14
  bool v88; // cf
  bool v89; // zf
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v90; // rax
  __int64 v91; // rcx
  int v92; // eax
  int v93; // eax
  __int64 v94; // r15
  int v95; // eax
  int v96; // eax
  __int64 v97; // r15
  struct CCD_BTL *v98; // rax
  int v99; // eax
  __int64 v100; // rbx
  unsigned __int8 v101[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v102; // [rsp+60h] [rbp-A8h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v103; // [rsp+68h] [rbp-A0h] BYREF
  int v104; // [rsp+6Ch] [rbp-9Ch] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v105[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v106; // [rsp+78h] [rbp-90h]
  unsigned int v107; // [rsp+80h] [rbp-88h] BYREF
  int UnusedVidpnSourceId; // [rsp+84h] [rbp-84h]
  LONG *v109; // [rsp+88h] [rbp-80h]
  void *v110[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v111; // [rsp+D8h] [rbp-30h]
  int v112; // [rsp+E4h] [rbp-24h]
  int v113; // [rsp+E8h] [rbp-20h]
  void *v114[14]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v115[64]; // [rsp+178h] [rbp+70h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v116; // [rsp+1B8h] [rbp+B0h]
  _BYTE v117[304]; // [rsp+1E8h] [rbp+E0h] BYREF

  v6 = a4;
  v8 = a3;
  if ( a5 == 4 )
  {
    *(_BYTE *)(a1 + 26) = 0;
    return 0LL;
  }
  v11 = DisplayConfigHandleMonitorInvalidation(3LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, a6);
  v12 = v8;
  v106 = v8;
  v102 = v6;
  p_HighPart = &a2->HighPart;
  v14 = v6;
  v109 = &a2->HighPart;
  if ( v11 >= 0 )
  {
    v109 = &a2->HighPart;
  }
  else
  {
    v15 = v11;
    WdLogSingleEntry5(2LL, v11, *p_HighPart, a2->LowPart, v8, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to invalidate path-persistence invariance. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_IncomingT"
       "argetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v15,
      *p_HighPart,
      a2->LowPart,
      v8,
      v14);
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v110, 8u, 0);
    v16 = CCD_BTL::Global();
    v17 = CCD_TOPOLOGY::CopyRenewScope(v110, (struct CCD_BTL *)((char *)v16 + 8));
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry5(2LL, v17, *p_HighPart, a2->LowPart, v8, v102);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to get copy of most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_IncomingTarge"
         "tId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
        v18,
        *p_HighPart,
        a2->LowPart,
        v8,
        v102);
      DxgkLogCodePointPacket(0x3Eu, 0, v18, 0, (__int64)*a2);
LABEL_12:
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
LABEL_141:
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v110);
      return 0LL;
    }
    v19 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 478);
    if ( v19 > 1 )
    {
      WdLogSingleEntry1(3LL, 3539LL);
      DxgkLogCodePointPacket(0x52u, v19, 1u, 0, (__int64)*a2);
      goto LABEL_12;
    }
    if ( !v111 || !*(_WORD *)(v111 + 20) )
    {
      DxgkLogCodePointPacket(0x3Eu, 1u, 0, 0, (__int64)*a2);
      *(_BYTE *)(a1 + 26) = 1;
      goto LABEL_141;
    }
    v104 = 0;
    v103 = D3DKMDT_VOT_HD15;
    v105[1] = D3DKMDT_VOT_HD15;
    v101[4] = 0;
    v101[3] = 1;
    v101[6] = 0;
    v101[1] = 0;
    v101[2] = 0;
    v20 = QueryMonitorType(
            a2,
            a3,
            (enum _DMM_VIDPN_MONITOR_TYPE *)&v104,
            &v103,
            &v105[1],
            &v101[4],
            &v101[3],
            (bool *)&v101[6],
            (bool *)&v101[1],
            &v101[2]);
    if ( v20 >= 0 )
    {
      v24 = v104;
      v23 = v101[1];
      v101[5] = v101[2];
    }
    else
    {
      v21 = v102;
      v22 = v20;
      WdLogSingleEntry5(2LL, v20, *p_HighPart, a2->LowPart, v8, v102);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to query monitor type - assumed DMM_VMT_UNINITIALIZED. (_NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I6"
         "4x, i_IncomingTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
        v22,
        *p_HighPart,
        a2->LowPart,
        v8,
        v21);
      v23 = 0;
      v103 = D3DKMDT_VOT_UNINITIALIZED;
      v24 = 0;
      v101[1] = 0;
      v104 = 0;
      v101[4] = 0;
      v101[3] = 0;
      v101[6] = 0;
      v101[5] = 0;
      v101[2] = 0;
    }
    v101[0] = v23;
    v105[0] = GetLaptopSpecialCaseFlags(
                (const struct CCD_TOPOLOGY *)v110,
                a2,
                a3,
                v103,
                (const struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1);
    v25 = v105[0];
    if ( v105[0] )
    {
      if ( v105[0] == D3DKMDT_VOT_SVIDEO )
      {
        *(_BYTE *)(a1 + 27) = 1;
      }
      else if ( v105[0] == D3DKMDT_VOT_D_JPN )
      {
        *(_BYTE *)(a1 + 28) = 1;
      }
      else
      {
        WdLogSingleEntry1(1LL, 3620LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid laptop special case flags!",
          3620LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v115, 8u, 0);
    if ( v25 && v24 == 1 )
    {
      v26 = v25 | 0x86;
    }
    else
    {
      v26 = 143;
    }
    LODWORD(v27) = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)v115, v26, 0LL);
    if ( (int)v27 >= 0 )
    {
      if ( v105[1] == D3DKMDT_VOT_MIRACAST )
      {
        for ( i = 0; i < (unsigned __int16)CCD_TOPOLOGY::GetPathsCount((CCD_TOPOLOGY *)v115); ++i )
        {
          PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v115, i);
          if ( *((_DWORD *)PathDescriptor + 7) == a3
            && *((_DWORD *)PathDescriptor + 4) == a2->LowPart
            && *((_DWORD *)PathDescriptor + 5) == *p_HighPart )
          {
            goto LABEL_37;
          }
        }
        WdLogSingleEntry1(2LL, 3670LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Miracast monitor was not active in CCD database so adding as new monitor",
          3670LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v27) = -1073741823;
      }
LABEL_37:
      if ( IsValidCloneConfiguration(v116) )
      {
        if ( (int)v27 >= 0 )
        {
          v30 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v115, 0);
          v27 = v30;
          if ( v30 < 0 )
          {
            WdLogSingleEntry5(2LL, v30, *p_HighPart, a2->LowPart, v106, v102);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Unable to persist most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_IncomingTar"
               "getId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
              v27,
              *p_HighPart,
              a2->LowPart,
              v106,
              v102);
            DxgkLogCodePointPacket(0x3Eu, 2u, v27, 0, (__int64)*a2);
          }
          *(_DWORD *)(a1 + 32) |= 0x40u;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, 3680LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The persisted topology requires cross-adapter clone support however it does not support Virtual Mode. Therefor"
           "e the new monitor will be added in extend mode.",
          3680LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v27) = -1073741823;
      }
    }
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v115);
    if ( (int)v27 >= 0 )
    {
      v12 = v106;
      v14 = v102;
      WdLogSingleEntry5(4LL, *p_HighPart, a2->LowPart, v106, v102, a5);
LABEL_136:
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v110);
      goto LABEL_137;
    }
    if ( (_DWORD)v27 == -1073741266 )
    {
      v14 = v102;
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
      goto LABEL_135;
    }
    v31 = (int)v27;
    v14 = v102;
    WdLogSingleEntry5(4LL, v31, *p_HighPart, a2->LowPart, v106, v102);
    if ( a6 )
    {
      *((_BYTE *)a6 + 49) = 1;
    }
    *(_BYTE *)(a1 + 26) = 1;
    *(_BYTE *)(a1 + 31) = 1;
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v114, 8u, 0);
    v32 = CCD_TOPOLOGY::CopyInheritScope(v114, (const struct CCD_TOPOLOGY *)v110);
    v33 = v32;
    if ( v32 < 0 )
    {
      WdLogSingleEntry2(2LL, v32, (__int64)v110);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to create copy of io_pNewTopologySet - will keep current topology. (NtStatus = 0x%I64x, io_pNewTopologySet = 0x%I64x)",
        v33,
        (__int64)v110,
        0LL,
        0LL,
        0LL);
      v34 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v110, 0);
      v35 = v34;
      if ( v34 < 0 )
      {
        WdLogSingleEntry2(2LL, v34, (__int64)v110);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, io_pNewTopol"
           "ogySet = 0x%I64x)",
          v35,
          (__int64)v110,
          0LL,
          0LL,
          0LL);
      }
      v36 = v35;
      v37 = v33;
      v38 = 3;
      goto LABEL_52;
    }
    v107 = 0;
    if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget((CCD_TOPOLOGY *)v110, a2, a3, &v107) >= 0 )
    {
      CCD_TOPOLOGY::RemovePath(v110, v107);
    }
    if ( !v111 || !*(_WORD *)(v111 + 20) )
    {
      v98 = CCD_BTL::Global();
      CCD_TOPOLOGY::Clear((void **)v98 + 1);
      goto LABEL_133;
    }
    v39 = v101[0];
    v44 = 0;
    if ( !v101[0] && !v101[3] )
    {
      if ( v101[4]
        || (v40 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0) + 7),
            v41 = (struct _LUID *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0),
            IsPortraitFirstTarget = DxgkIsPortraitFirstTarget(v41[2], v40, v42),
            v39 = 0,
            IsPortraitFirstTarget) )
      {
        v44 = 1;
      }
    }
    v45 = DetermineDefaultTopology(v105[0], v44);
    if ( v45 == 3 )
    {
      if ( v39 && *((_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0) + 129)
        || a2->LowPart == *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0) + 4)
        && (v47 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0), *v109 == *((_DWORD *)v47 + 5)) )
      {
        if ( !v39 )
        {
          UnusedVidpnSourceId = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0) + 6);
          goto LABEL_93;
        }
      }
      else
      {
        v45 = 4;
      }
    }
    else if ( (unsigned __int16)(v45 - 4) > 1u )
    {
      WdLogSingleEntry1(1LL, 3828LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(defaultTopology == MultiScreenDefaultShellTopology::Cloned) || (defaultTopology == MultiScreenDefaultShellTopol"
         "ogy::Conjoined) || (defaultTopology == MultiScreenDefaultShellTopology::Disjoint)",
        3828LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    UnusedVidpnSourceId = GetUnusedVidpnSourceId((struct CCD_TOPOLOGY *)v110, a2);
    if ( UnusedVidpnSourceId == 16 )
    {
      if ( v111 )
      {
        v46 = *(_WORD *)(v111 + 20);
      }
      else
      {
        v46 = 0;
      }
      WdLogSingleEntry2(4LL, v46, 16LL);
      v48 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v114, 0);
      v49 = v48;
      if ( v48 < 0 )
      {
        WdLogSingleEntry2(2LL, v48, (__int64)v114);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &OriginalTop"
           "ologySet = 0x%I64x)",
          v49,
          (__int64)v114,
          0LL,
          0LL,
          0LL);
      }
      v36 = 0;
      v38 = 4;
      goto LABEL_81;
    }
    if ( v45 == 3 )
    {
      if ( !v39 )
      {
        WdLogSingleEntry1(1LL, 3905LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"IncomingTargetSupportsVirtualTopologies",
          3905LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      for ( j = 0; ; ++j )
      {
        v51 = v111;
        v52 = v111 ? *(_WORD *)(v111 + 20) : 0;
        if ( j >= v52 )
        {
          break;
        }
        if ( !*((_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, j) + 129) )
        {
          v45 = 4;
          goto LABEL_93;
        }
      }
LABEL_94:
      if ( v51 )
      {
        v53 = *(_WORD *)(v51 + 20);
      }
      else
      {
        v53 = 0;
      }
      v54 = v53 + 1;
      if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v110, v54) < v54 )
      {
        WdLogSingleEntry1(6LL, v54);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Unable to allocate 0x%I64x paths for newly added monitor topology - will keep current topology. (NumPathsToReserve = 0x%I64u)",
          v54,
          0LL,
          0LL,
          0LL,
          0LL);
        v55 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v114, 0);
        v56 = v55;
        if ( v55 < 0 )
        {
          WdLogSingleEntry2(2LL, v55, (__int64)v114);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &OriginalT"
             "opologySet = 0x%I64x)",
            v56,
            (__int64)v114,
            0LL,
            0LL,
            0LL);
        }
        v37 = v54;
        v36 = v56;
        v38 = 5;
        goto LABEL_52;
      }
      LODWORD(v57) = v54 - 1;
      if ( !v101[0] )
      {
        v58 = v105[0];
        if ( v105[0] )
        {
          if ( v54 != 2 )
          {
            WdLogSingleEntry1(1LL, 3968LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NumPathsToReserve == 2",
              3968LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v58 = v105[0];
          }
          if ( v44 )
          {
            v57 = !IsInternalVideoOutput(v103);
          }
          else
          {
            LODWORD(v57) = ((unsigned __int8)~v58 >> 3) & 1;
          }
          if ( *((_QWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0) + 31) )
          {
            WdLogSingleEntry1(1LL, 4000LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"io_pNewTopologySet->GetPathDescriptor(0)->pDevMode == NULL",
              4000LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v59 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 0);
          v60 = 2LL;
          v61 = v117;
          do
          {
            v62 = *((_OWORD *)v59 + 1);
            *v61 = *(_OWORD *)v59;
            v63 = *((_OWORD *)v59 + 2);
            v61[1] = v62;
            v64 = *((_OWORD *)v59 + 3);
            v61[2] = v63;
            v65 = *((_OWORD *)v59 + 4);
            v61[3] = v64;
            v66 = *((_OWORD *)v59 + 5);
            v61[4] = v65;
            v67 = *((_OWORD *)v59 + 6);
            v61[5] = v66;
            v68 = *((_OWORD *)v59 + 7);
            v59 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v59 + 128);
            v61[6] = v67;
            v61 += 8;
            *(v61 - 1) = v68;
            --v60;
          }
          while ( v60 );
          v69 = *(_OWORD *)v59;
          v70 = *((_OWORD *)v59 + 1);
          v71 = *((_QWORD *)v59 + 4);
          *v61 = v69;
          v61[1] = v70;
          *((_QWORD *)v61 + 4) = v71;
          v72 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 1u);
          v73 = 2LL;
          v74 = v117;
          do
          {
            v75 = v74[1];
            *(_OWORD *)v72 = *v74;
            v76 = v74[2];
            *((_OWORD *)v72 + 1) = v75;
            v77 = v74[3];
            *((_OWORD *)v72 + 2) = v76;
            v78 = v74[4];
            *((_OWORD *)v72 + 3) = v77;
            v79 = v74[5];
            *((_OWORD *)v72 + 4) = v78;
            v80 = v74[6];
            *((_OWORD *)v72 + 5) = v79;
            v81 = v74[7];
            v74 += 8;
            *((_OWORD *)v72 + 6) = v80;
            v72 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v72 + 128);
            *((_OWORD *)v72 - 1) = v81;
            --v73;
          }
          while ( v73 );
          v82 = *v74;
          v83 = v74[1];
          v84 = *((_QWORD *)v74 + 4);
          *(_OWORD *)v72 = v82;
          *((_OWORD *)v72 + 1) = v83;
          *((_QWORD *)v72 + 4) = v84;
          *(_QWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, 1 - (int)v57) = 0xCF00000000000LL;
        }
      }
      v85 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, v57);
      v86 = *a2;
      v87 = v85;
      v88 = v101[5] != 0;
      v101[5] = -v101[5];
      *((struct _LUID *)v85 + 2) = v86;
      *((_DWORD *)v85 + 6) = UnusedVidpnSourceId;
      *((_DWORD *)v85 + 7) = a3;
      v89 = v101[6] == 0;
      *((_DWORD *)v85 + 22) = v103;
      *((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v85 + 23) = v105[1];
      *((_BYTE *)v85 + 129) = (v88 ? 4 : 0) | (v101[0] != 0 ? 2 : 0) | !v89;
      *(_QWORD *)v85 = 0x8F00000000000LL;
      ++*(_WORD *)(v111 + 20);
      if ( v45 == 3 )
      {
        if ( !v111 || *(_WORD *)(v111 + 20) != 2 )
        {
          WdLogSingleEntry1(1LL, 4042LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"io_pNewTopologySet->GetPathsCount() == 2",
            4042LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v90 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v110, v57 == 0);
        v91 = *((_QWORD *)v90 + 19);
        *(_QWORD *)v87 |= 0x20000uLL;
        *((_QWORD *)v87 + 19) = v91;
        *((_DWORD *)v87 + 46) = *((_DWORD *)v90 + 46);
        *(_QWORD *)v87 |= 0x4000000000000uLL;
      }
      else
      {
        CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath((CCD_TOPOLOGY *)v110, v57);
      }
      v112 = 1;
      v113 = 4;
      v92 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)v110, 0, 0);
      v49 = v92;
      if ( v92 >= 0 )
      {
        v95 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v110, 1u);
        v49 = v95;
        if ( v95 == -1073741266 )
        {
          v36 = 0;
          v37 = -1073741266;
          v38 = 7;
          goto LABEL_52;
        }
        if ( v95 >= 0 )
        {
          *(_BYTE *)(a1 + 31) = 0;
          goto LABEL_53;
        }
        WdLogSingleEntry2(2LL, v95, v111);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to persist the newly created topology for newly added monitor - will keep current topology. (NtStatus ="
           " 0x%I64x, io_pNewTopologySet->GetPathsModality() = 0x%I64x)",
          v49,
          v111,
          0LL,
          0LL,
          0LL);
        v96 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v114, 0);
        v97 = v96;
        if ( v96 < 0 )
        {
          WdLogSingleEntry2(2LL, v96, (__int64)v114);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &OriginalT"
             "opologySet = 0x%I64x)",
            v97,
            (__int64)v114,
            0LL,
            0LL,
            0LL);
        }
        v36 = v97;
        v38 = 8;
      }
      else
      {
        WdLogSingleEntry2(2LL, v92, v111);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to functionalize topology with newly added monitor - will keep current topology. (NtStatus = 0x%I64x, i"
           "o_pNewTopologySet->GetPathsModality() = 0x%I64x)",
          v49,
          v111,
          0LL,
          0LL,
          0LL);
        v93 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v114, 0);
        v94 = v93;
        if ( v93 < 0 )
        {
          WdLogSingleEntry2(2LL, v93, (__int64)v114);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &OriginalT"
             "opologySet = 0x%I64x)",
            v94,
            (__int64)v114,
            0LL,
            0LL,
            0LL);
        }
        v36 = v94;
        v38 = 6;
      }
LABEL_81:
      v37 = v49;
LABEL_52:
      DxgkLogCodePointPacket(0x3Eu, v38, v37, v36, (__int64)*a2);
LABEL_53:
      v14 = v102;
LABEL_133:
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v114);
      p_HighPart = v109;
LABEL_135:
      v12 = v106;
      goto LABEL_136;
    }
LABEL_93:
    v51 = v111;
    goto LABEL_94;
  }
LABEL_137:
  v99 = DisplayConfigHandleMonitorInvalidation(1LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, a6);
  v100 = v99;
  if ( v99 < 0 )
  {
    WdLogSingleEntry5(2LL, v99, *p_HighPart, a2->LowPart, v12, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to invalidate path-persistence/emergency-monitors invariance.(NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%0"
       "8I64x, i_IncomingTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v100,
      *p_HighPart,
      a2->LowPart,
      v12,
      v14);
    LODWORD(v100) = 0;
  }
  WdLogSingleEntry5(4LL, *p_HighPart, a2->LowPart, v12, v14, a5);
  return (unsigned int)v100;
}
