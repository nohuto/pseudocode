/*
 * XREFs of ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SerializeFunctionalPathDrivingTarget@DMMVIDPN@@QEBAJIQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?SetGammaRamp@DMMVIDPNPRESENTPATH@@QEAAXPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateActiveVidPnPresentPath@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UsingDelayCreateCddAllocation@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkIncrementGlobalConnectionChangeId
 *     memset
 */

__int64 __fastcall VIDPN_MGR::CommitVidPnOnAdapter(
        VIDPN_MGR *a1,
        unsigned int a2,
        int a3,
        DMMVIDPN *a4,
        unsigned int a5,
        __int64 a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        __int64 a10,
        unsigned int *a11,
        struct DXGDEVICE *a12,
        __int64 a13,
        unsigned __int8 a14)
{
  int v15; // ebx
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rsi
  struct _D3DKMDT_VIDPN_PRESENT_PATH *v19; // rdi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v21; // r9
  unsigned int v22; // ebx
  struct DMMVIDPN *v23; // rbx
  unsigned int v24; // edi
  __int64 v25; // rax
  char *v26; // r12
  int v27; // r15d
  DMMVIDPN *v28; // r13
  unsigned int *Path; // r13
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int updated; // eax
  unsigned int i; // r12d
  DMMVIDPNPRESENTPATH *v33; // rax
  __int64 *v34; // rdi
  DMMVIDPNPRESENTPATH *v35; // r11
  ADAPTER_DISPLAY *v36; // rcx
  __int64 v37; // r15
  int j; // r12d
  int v39; // eax
  int v40; // r13d
  DMMVIDPNTOPOLOGY *v41; // rbx
  unsigned int v42; // r13d
  unsigned int *v43; // rdi
  bool IsSourceInTopology; // al
  void *v45; // rdi
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  __int64 v47; // rcx
  ADAPTER_DISPLAY *v48; // rcx
  bool v49; // zf
  __int64 v50; // rdi
  int v51; // eax
  _QWORD *v52; // rax
  __int64 v53; // r9
  int v54; // eax
  int v55; // eax
  ADAPTER_DISPLAY *v56; // rcx
  bool v57; // zf
  VIDPN_MGR *v58; // r13
  int v59; // eax
  int v60; // eax
  unsigned int v61; // r12d
  int k; // r13d
  __int64 v63; // rcx
  unsigned int v64; // eax
  char v65; // di
  int v66; // eax
  unsigned int m; // r15d
  __int64 v68; // r13
  const struct _DXGK_DISPLAYMODE_INFO *v69; // rax
  DMMVIDPNPRESENTPATH *v70; // rax
  struct _D3DKMDT_VIDPN_PRESENT_PATH *v71; // rdi
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v72; // r9d
  int v73; // eax
  __int64 v74; // rdi
  unsigned int v75; // r15d
  int v76; // eax
  DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  __int64 v78; // r11
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // r15
  struct COREDEVICEACCESS *v82; // r9
  struct DXGDEVICE *v83; // r10
  int CddAllocations; // eax
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // rax
  int v86; // ecx
  ADAPTER_DISPLAY *v87; // rcx
  bool v88; // zf
  VIDPN_MGR *v89; // r15
  int v90; // eax
  int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // r12
  int v94; // r15d
  int v95; // eax
  void *v96; // r13
  struct DXGADAPTERALLOCATION *v97; // rax
  unsigned int v98; // edi
  int v99; // eax
  int v100; // edi
  unsigned __int8 v101; // al
  int v102; // edi
  __int64 v103; // rax
  unsigned int v104; // eax
  __int64 v105; // rdi
  __int64 v106; // r15
  __int64 v108; // rsi
  unsigned int *v109; // r9
  int v110; // edx
  unsigned int v111; // ecx
  unsigned int v112; // ecx
  unsigned int *v113; // rbx
  signed __int64 v114; // rax
  _BYTE *v115; // r9
  int v116; // edx
  int v117; // r8d
  char v118; // cl
  __int64 v119; // r10
  __int64 v121; // [rsp+20h] [rbp-E0h]
  int v122; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v123; // [rsp+50h] [rbp-B0h] BYREF
  char v124; // [rsp+51h] [rbp-AFh]
  char v125; // [rsp+52h] [rbp-AEh]
  DMMVIDPNPRESENTPATH *v126; // [rsp+58h] [rbp-A8h]
  unsigned int v127; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v128; // [rsp+68h] [rbp-98h] BYREF
  int v129; // [rsp+70h] [rbp-90h]
  int v130; // [rsp+78h] [rbp-88h]
  int v131; // [rsp+7Ch] [rbp-84h]
  unsigned int v132; // [rsp+80h] [rbp-80h]
  int v133; // [rsp+84h] [rbp-7Ch]
  VIDPN_MGR *v134; // [rsp+88h] [rbp-78h]
  DMMVIDPN *v135; // [rsp+90h] [rbp-70h]
  struct _D3DKMDT_VIDPN_PRESENT_PATH *v136; // [rsp+98h] [rbp-68h]
  struct DMMVIDPN *v137; // [rsp+A0h] [rbp-60h] BYREF
  struct DXGDEVICE *v138; // [rsp+A8h] [rbp-58h]
  _BYTE v139[24]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v140; // [rsp+C8h] [rbp-38h]
  __int64 v141; // [rsp+D0h] [rbp-30h]
  DMMVIDPNTOPOLOGY *v142; // [rsp+D8h] [rbp-28h]
  __int64 v143; // [rsp+E0h] [rbp-20h]
  __int64 v144; // [rsp+E8h] [rbp-18h]
  unsigned int *v145; // [rsp+F0h] [rbp-10h]
  __int128 v146; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v147[80]; // [rsp+110h] [rbp+10h] BYREF

  v144 = a6;
  v140 = a9;
  v141 = a10;
  v145 = a11;
  v138 = a12;
  v130 = a3;
  v132 = a2;
  v134 = a1;
  *(_QWORD *)&v146 = a13;
  v135 = a4;
  v127 = 0;
  memset(v147, 0, sizeof(v147));
  v123 = 0;
  v128 = 0LL;
  v129 = 0;
  v124 = 0;
  if ( !*((_QWORD *)a1 + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v15 = a8[6];
  v16 = *((_QWORD *)a1 + 1);
  v17 = a8[14] | a8[3];
  v133 = v15;
  v18 = *(_QWORD *)(v16 + 16);
  if ( (v17 & v15) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (v15 & a8[5] & a8[2]) != (v15 & a8[2]) )
  {
    WdLogSingleEntry0(1LL);
  }
  v136 = (struct _D3DKMDT_VIDPN_PRESENT_PATH *)operator new[](0x1F0uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v19 = v136;
  if ( !v136 )
  {
    WdLogSingleEntry2(6LL, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404));
    v22 = -1073741801;
    goto LABEL_183;
  }
  operator delete(0LL);
  v137 = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(a1, (__int64 *)&v137);
  v22 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn >= 0 )
  {
    v23 = v137;
    v24 = 0;
    v25 = *(_QWORD *)(v18 + 2920);
    v26 = (char *)v137 + 96;
    v27 = 1;
    v142 = (struct DMMVIDPN *)((char *)v137 + 96);
    if ( *(_DWORD *)(v25 + 96) )
    {
      do
      {
        if ( (v27 & a8[10]) != 0 )
        {
          v28 = v135;
          if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource((DMMVIDPN *)((char *)v135 + 96), v24, 0LL, &v127) < 0
            || v127 == -1 )
          {
            WdLogSingleEntry0(1LL);
          }
          Path = (unsigned int *)DMMVIDPNTOPOLOGY::FindPath((DMMVIDPN *)((char *)v28 + 96), v24, v127);
          if ( !Path )
          {
            WdLogSingleEntry0(1LL);
          }
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v18 + 2920), v24);
          *(_OWORD *)v147 = *(_OWORD *)DisplayModeInfo;
          *(_OWORD *)&v147[16] = *((_OWORD *)DisplayModeInfo + 1);
          *(_OWORD *)&v147[32] = *((_OWORD *)DisplayModeInfo + 2);
          *(_OWORD *)&v147[48] = *((_OWORD *)DisplayModeInfo + 3);
          *(_OWORD *)&v147[64] = *((_OWORD *)DisplayModeInfo + 4);
          *(_DWORD *)&v147[28] = D3DKMDT_VPPR_GET_CONTENT_ROTATION(Path[29]);
          updated = DMMVIDPNPRESENTPATH::UpdateActiveVidPnPresentPath((DMMVIDPNPRESENTPATH *)Path, 0LL);
          if ( updated < 0 )
          {
            WdLogSingleEntry3(2LL, v24, (__int64)v26, updated);
            a8[10] &= ~v27;
            a8[2] |= v27;
          }
          else
          {
            for ( i = 0; ; ++i )
            {
              if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(
                          (struct DMMVIDPN *)((char *)v23 + 96),
                          v24,
                          i,
                          &v127) < 0 )
              {
                WdLogSingleEntry0(1LL);
              }
              if ( v127 == -1 )
              {
                break;
              }
              v33 = DMMVIDPNTOPOLOGY::FindPath((struct DMMVIDPN *)((char *)v23 + 96), v24, v127);
              v126 = v33;
              if ( !v33 )
              {
                WdLogSingleEntry0(1LL);
                v33 = 0LL;
              }
              DMMVIDPNPRESENTPATH::PinContentRotation(v33, Path[29]);
            }
            v26 = (char *)v23 + 96;
          }
        }
        ++v24;
        v27 *= 2;
      }
      while ( v24 < *(_DWORD *)(*(_QWORD *)(v18 + 2920) + 96LL) );
    }
    v34 = (__int64 *)((char *)v23 + 96);
    v143 = (__int64)v23 + 152;
    v35 = (DMMVIDPNPRESENTPATH *)(a8 + 21);
LABEL_29:
    v36 = *(ADAPTER_DISPLAY **)(v18 + 2920);
    v37 = 0LL;
    v126 = v35;
    for ( j = 1; (unsigned int)v37 < *((_DWORD *)v36 + 24); j *= 2 )
    {
      if ( (j & *(_DWORD *)v35) == 0 )
      {
        if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible(v36, v37)
          || ((a8[3] | a8[14] | a8[2]) & j) == 0 && (j & a8[5]) != 0
          || (v39 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(*(ADAPTER_DISPLAY **)(v18 + 2920), v37, 0LL, 2048, a14),
              v40 = v39,
              v39 >= 0) )
        {
          if ( (j & a8[3]) == 0 && (!v124 || (j & a8[2]) == 0) && !*((_BYTE *)v134 + 520) )
          {
            if ( (j & a8[14]) == 0 )
            {
              goto LABEL_75;
            }
            v41 = v142;
            v42 = 0;
            v43 = (unsigned int *)(v141 + 4LL * (unsigned int)(16 * v37));
            do
            {
              if ( *v43 == -1 )
              {
                break;
              }
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                (__int64)v139,
                ((unsigned __int64)v41 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v41 >> 64),
                2u,
                v21,
                v121,
                1LL);
              if ( (int)DMMVIDPNTOPOLOGY::RemovePath(v41, v37, *v43, 0LL) < 0 )
              {
                WdLogSingleEntry0(1LL);
              }
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v139);
              ++v42;
              ++v43;
            }
            while ( v42 < 0x10 );
            IsSourceInTopology = DMMVIDPNTOPOLOGY::IsSourceInTopology(v41, v37);
            v23 = v137;
            if ( IsSourceInTopology )
            {
              v45 = 0LL;
              if ( !*(_QWORD *)(v18 + 2928) )
              {
                goto LABEL_51;
              }
              DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(
                                             *(DXGADAPTER ***)(v18 + 2920),
                                             v37);
              if ( DisplayedPrimaryAllocation )
              {
                v47 = *((unsigned int *)DisplayedPrimaryAllocation + 1);
                if ( (v47 & 0x10) == 0 )
                {
                  v45 = (void *)*((_QWORD *)DisplayedPrimaryAllocation + 2);
LABEL_51:
                  LODWORD(v128) = v128 & 0xFFFFFF40 | v130 & 0xF | 0x40;
                  v48 = *(ADAPTER_DISPLAY **)(v18 + 2920);
                  v129 = *((_DWORD *)v48 + 104);
                  BYTE4(v128) = BYTE4(v128) & 0xF9 | (v132 >> 14) & 4 | 1;
                  if ( (j & a8[6]) != 0 )
                  {
                    v49 = ADAPTER_DISPLAY::IsVidPnSourceActive(v48, v37) == 0;
                  }
                  else
                  {
                    v49 = (j & a8[5]) == 0;
                  }
                  LOBYTE(v122) = v49;
                  v51 = VIDPN_MGR::CommitVidPn(
                          v134,
                          (__int64)v23,
                          v45,
                          v37,
                          D3DKMDT_MCC_ENFORCE,
                          0,
                          v122,
                          (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v128,
                          &v123);
                  if ( v51 < 0 )
                  {
                    v50 = (unsigned int)v37;
                    WdLogSingleEntry4(2LL, (unsigned int)v37, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404), v51);
                    goto LABEL_57;
                  }
LABEL_74:
                  v34 = (__int64 *)((char *)v23 + 96);
LABEL_75:
                  v35 = v126;
                  goto LABEL_76;
                }
              }
              v50 = (unsigned int)v37;
LABEL_57:
              v52 = (_QWORD *)WdLogNewEntry5_WdTrace(v47);
              v52[3] = v50;
              v52[4] = *(int *)(v18 + 408);
              v52[5] = *(unsigned int *)(v18 + 404);
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                (__int64)v139,
                (__int64)v23 + 152,
                2u,
                v53,
                v121,
                *((_QWORD *)v23 + 17));
              v54 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((struct DMMVIDPN *)((char *)v23 + 96), v37);
              if ( (int)(v54 + 0x80000000) >= 0 && v54 != -1071774919 )
              {
LABEL_62:
                WdLogSingleEntry0(1LL);
              }
LABEL_63:
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v139);
            }
            v49 = (j & a8[3]) == 0;
            LODWORD(v128) = v128 & 0xFFFFFF50 | v130 & 0xF | 0x50;
            v56 = *(ADAPTER_DISPLAY **)(v18 + 2920);
            v129 = *((_DWORD *)v56 + 104);
            BYTE4(v128) = (BYTE4(v128) & 0xFC | ((j & a8[3]) == 0)) ^ ((v132 >> 14) ^ (BYTE4(v128) | v49)) & 4;
            if ( (j & a8[6]) != 0 )
            {
              v57 = ADAPTER_DISPLAY::IsVidPnSourceActive(v56, v37) == 0;
            }
            else
            {
              v57 = (j & a8[5]) == 0;
            }
            v58 = v134;
            LOBYTE(v122) = v57;
            v59 = VIDPN_MGR::CommitVidPn(
                    v134,
                    (__int64)v23,
                    0LL,
                    v37,
                    D3DKMDT_MCC_IGNORE,
                    0,
                    v122,
                    (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v128,
                    &v123);
            if ( v59 < 0 )
            {
              WdLogSingleEntry4(2LL, (unsigned int)v37, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404), v59);
            }
            if ( v138 && ((j & a8[3]) != 0 || *((_BYTE *)v58 + 520)) )
            {
              v60 = ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v18 + 2920), v138, v37);
              if ( v60 < 0 )
              {
                WdLogSingleEntry4(2LL, (unsigned int)v37, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404), v60);
              }
            }
            goto LABEL_74;
          }
          ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
            (__int64)v139,
            (__int64)(v34 + 7),
            2u,
            v21,
            v121,
            v34[5]);
          v55 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)v34, v37);
          if ( ((v55 + 0x80000000) & 0x80000000) == 0 && v55 != -1071774919 )
          {
            goto LABEL_62;
          }
          goto LABEL_63;
        }
        WdLogSingleEntry4(2LL, (unsigned int)v37, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404), v39);
        v35 = v126;
        v34 = (__int64 *)((char *)v23 + 96);
        *(_DWORD *)v126 |= j;
        a8[v37 + 22] = v40;
      }
LABEL_76:
      v36 = *(ADAPTER_DISPLAY **)(v18 + 2920);
      v37 = (unsigned int)(v37 + 1);
    }
    v61 = 0;
    for ( k = 1; ; k *= 2 )
    {
      v63 = *(_QWORD *)(v18 + 2920);
      v131 = k;
      v64 = *(_DWORD *)(v63 + 96);
      if ( v61 >= v64 )
      {
        v93 = 0LL;
        v94 = 1;
        if ( !v64 )
        {
LABEL_172:
          if ( a5 )
          {
            v106 = v144;
            v108 = a5;
            v109 = (unsigned int *)(v144 + 32);
            do
            {
              v110 = 1 << *a7;
              v111 = *v109;
              if ( (v110 & a8[39]) != 0 )
              {
                v112 = v111 & 0xF0FFFFFF | 0xC000000;
              }
              else if ( (v110 & *(_DWORD *)v35) != 0 )
              {
                v112 = v111 & 0xF0FFFFFF | 0xD000000;
              }
              else
              {
                v112 = v111 & 0xF0FFFFFF | 0xE000000;
              }
              v113 = v109;
              *v109 = v112;
              v114 = DxgkIncrementGlobalConnectionChangeId();
              v35 = v126;
              *((_QWORD *)v115 - 1) = v114;
              v117 = v116 & (a8[39] | a8[2]);
              v118 = v117 != 0 ? 1 : -1;
              *(unsigned int *)((char *)v113 + v106 + v119 + 16) &= ~1u;
              v115[16] = v118;
              v115[17] = -(v117 == 0);
              ++a7;
              v115[18] = v118;
              v109 = (unsigned int *)(v115 + 56);
              --v108;
            }
            while ( v108 );
          }
          v19 = v136;
          *v145 = (v123 != 0) | *v145 & 0xFFFFFFFE;
          v22 = 0;
          goto LABEL_181;
        }
        while ( 2 )
        {
          if ( (v94 & *(_DWORD *)v35) == 0 )
          {
            v95 = a8[5];
            if ( (v94 & v133) == 0 )
            {
              a8[18] |= v94 & ~v95;
              goto LABEL_171;
            }
            v96 = 0LL;
            if ( (v95 & v94) == 0 )
            {
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v139, v143, 2u, v21, v121, v34[5]);
              v99 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)v34, v93);
              if ( (int)(v99 + 0x80000000) >= 0 && v99 != -1071774919 )
              {
                WdLogSingleEntry0(1LL);
              }
              v100 = v128;
              a8[18] |= v94;
              v98 = v100 & 0xFFFFFF0F | 0x40;
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v139);
              goto LABEL_164;
            }
            if ( !*(_QWORD *)(v18 + 2928) )
            {
              goto LABEL_158;
            }
            v97 = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation((DXGADAPTER **)v63, v93);
            if ( !v97 || (*((_DWORD *)v97 + 1) & 0x10) != 0 )
            {
              *v140 |= v94;
              a8[18] |= v94;
              WdLogSingleEntry3(7LL, (unsigned int)v93, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404));
            }
            else
            {
              v96 = (void *)*((_QWORD *)v97 + 2);
LABEL_158:
              v98 = v128 & 0xFFFFFF0F | 0x20;
LABEL_164:
              v101 = v130;
              v146 = 0LL;
              if ( v130 == 4 )
              {
                DisplayLogSetMonitorPowerStage(0LL, 32LL, 0LL, (__int64)&v146);
                v101 = v130;
              }
              v102 = ((unsigned __int8)v98 ^ v101) & 0xF ^ v98;
              v103 = *(_QWORD *)(v18 + 2920);
              LODWORD(v128) = v102;
              v129 = *(_DWORD *)(v103 + 416);
              LOBYTE(v122) = 0;
              BYTE4(v128) = BYTE4(v128) & 0xF8 | (v132 >> 14) & 4;
              v104 = VIDPN_MGR::CommitVidPn(
                       v134,
                       (__int64)v23,
                       v96,
                       v93,
                       D3DKMDT_MCC_ENFORCE,
                       1,
                       v122,
                       (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v128,
                       &v123);
              v105 = (int)v104;
              if ( v130 == 4 )
              {
                DisplayLogSetMonitorPowerStage(0LL, 2147483680LL, v104, (__int64)&v146);
              }
              if ( (int)v105 < 0 )
              {
                *(_DWORD *)v126 |= v94;
                a8[v93 + 22] = v105;
                WdLogSingleEntry4(2LL, (unsigned int)v93, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404), v105);
              }
            }
            v35 = v126;
          }
LABEL_171:
          v63 = *(_QWORD *)(v18 + 2920);
          v34 = (__int64 *)((char *)v23 + 96);
          v93 = (unsigned int)(v93 + 1);
          v94 *= 2;
          if ( (unsigned int)v93 >= *(_DWORD *)(v63 + 96) )
          {
            goto LABEL_172;
          }
          continue;
        }
      }
      v65 = 1;
      v125 = 1;
      if ( (k & *(_DWORD *)v35) != 0 )
      {
        goto LABEL_133;
      }
      if ( (k & a8[2]) == 0 )
      {
LABEL_146:
        v34 = (__int64 *)((char *)v23 + 96);
        goto LABEL_147;
      }
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v139,
        (__int64)v23 + 152,
        2u,
        v21,
        v121,
        *((_QWORD *)v23 + 17));
      v66 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((struct DMMVIDPN *)((char *)v23 + 96), v61);
      if ( (int)(v66 + 0x80000000) >= 0 && v66 != -1071774919 )
      {
        WdLogSingleEntry0(1LL);
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v139);
      for ( m = 0; ; ++m )
      {
        if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource((DMMVIDPN *)((char *)v135 + 96), v61, m, &v127) < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v68 = v127;
        if ( v127 == -1 )
        {
          break;
        }
        if ( v65 )
        {
          v69 = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v18 + 2920), v61);
          *(_OWORD *)v147 = *(_OWORD *)v69;
          *(_OWORD *)&v147[16] = *((_OWORD *)v69 + 1);
          *(_OWORD *)&v147[32] = *((_OWORD *)v69 + 2);
          *(_OWORD *)&v147[48] = *((_OWORD *)v69 + 3);
          *(_OWORD *)&v147[64] = *((_OWORD *)v69 + 4);
          v70 = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPN *)((char *)v135 + 96), v61, v68);
          if ( (int)DMMVIDPNPRESENTPATH::GetDisplayModeFromPath(
                      v70,
                      ((v130 - 1) & 0xFFFFFFFD) == 0,
                      (struct _D3DDDI_RATIONAL *)v147) < 0 )
          {
            WdLogSingleEntry0(1LL);
          }
          v125 = 0;
        }
        v71 = v136;
        if ( (int)DMMVIDPN::SerializeFunctionalPathDrivingTarget(v135, v68, v136) < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v73 = VIDPN_MGR::AddUnpinnedPathToVidPnTopology(
                (struct _KTHREAD **)v134,
                (struct DMMVIDPN *)((char *)v23 + 96),
                v71,
                v72);
        v74 = v73;
        if ( v73 < 0 )
        {
LABEL_104:
          v79 = v68;
          v80 = (__int64)v23 + 96;
LABEL_105:
          v81 = v61;
          WdLogSingleEntry4(2LL, v61, v79, v80, v74);
          k = v131;
          goto LABEL_129;
        }
        v65 = v125;
      }
      v75 = 0;
      v34 = (__int64 *)((char *)v23 + 96);
      while ( 1 )
      {
        if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource((DMMVIDPNTOPOLOGY *)v34, v61, v75, &v127) < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v68 = v127;
        if ( v127 == -1 )
        {
          break;
        }
        if ( (int)DMMVIDPN::SerializeFunctionalPathDrivingTarget(v135, v127, v136) < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v76 = VIDPN_MGR::PinModalityOnPathInVidPnTopology(
                (struct _KTHREAD **)v134,
                (struct DMMVIDPNTOPOLOGY *const)v34,
                (const struct _D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH *)v136);
        v74 = v76;
        if ( v76 < 0 )
        {
          goto LABEL_104;
        }
        DMMVIDPNTOPOLOGY::GetPathFromTarget((DMMVIDPN *)((char *)v135 + 96), v68);
        v34 = (__int64 *)((char *)v23 + 96);
        PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget((struct DMMVIDPN *)((char *)v23 + 96), v68);
        DMMVIDPNPRESENTPATH::SetGammaRamp(PathFromTarget, *(const struct DXGK_GAMMA_RAMP **)(v78 + 184));
        ++v75;
      }
      if ( v138 && (_QWORD)v146 && !DXGADAPTER::UsingDelayCreateCddAllocation((DXGADAPTER *)v18) )
      {
        break;
      }
      if ( !*(_QWORD *)(v18 + 2928) )
      {
        goto LABEL_112;
      }
      CddPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(*(DXGADAPTER ***)(v18 + 2920), v61);
      if ( CddPrimaryAllocation && (*((_DWORD *)CddPrimaryAllocation + 1) & 0x10) == 0 )
      {
        goto LABEL_120;
      }
      k = v131;
      v81 = v61;
      if ( (v131 & a8[8]) == 0 )
      {
        *v140 |= v131;
        WdLogSingleEntry3(7LL, v61, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404));
        goto LABEL_124;
      }
      LODWORD(v74) = -1071775482;
      WdLogSingleEntry3(2LL, v61, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404));
LABEL_129:
      if ( !v124 )
      {
        DxgkLogCodePointPacket(0x61u, v61, v74, 0, *(_QWORD *)(v18 + 404));
        v35 = v126;
        v34 = (__int64 *)((char *)v23 + 96);
        v124 = 1;
        goto LABEL_29;
      }
      *(_DWORD *)v126 |= k;
      a8[v81 + 22] = v74;
      if ( (_DWORD)v74 == -1071774920 || (_DWORD)v74 == -1071774976 )
      {
        v123 = 1;
      }
LABEL_133:
      v34 = (__int64 *)((char *)v23 + 96);
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v139,
        (__int64)v23 + 152,
        2u,
        v21,
        v121,
        *((_QWORD *)v23 + 17));
      v91 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((struct DMMVIDPN *)((char *)v23 + 96), v61);
      if ( (int)(v91 + 0x80000000) >= 0 && v91 != -1071774919 )
      {
        WdLogSingleEntry0(1LL);
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v139);
LABEL_124:
      v35 = v126;
LABEL_147:
      ++v61;
    }
    CddAllocations = ADAPTER_DISPLAY::CreateCddAllocations(
                       *(ADAPTER_DISPLAY **)(v18 + 2920),
                       v83,
                       v61,
                       (const struct _D3DKMT_DISPLAYMODE *)v147,
                       v82);
    v74 = CddAllocations;
    if ( CddAllocations < 0 )
    {
      v80 = *(unsigned int *)(v18 + 404);
      v79 = *(int *)(v18 + 408);
      goto LABEL_105;
    }
    CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v18 + 2920), v61, 0);
    if ( *(_QWORD *)(v18 + 2928) )
    {
LABEL_120:
      v74 = *((_QWORD *)CddPrimaryAllocation + 2);
    }
    else
    {
LABEL_112:
      v74 = 0LL;
    }
    v86 = 32;
    k = v131;
    if ( v75 <= 1 )
    {
      v86 = 48;
    }
    LODWORD(v128) = v128 & 0xFFFFFF00 | v130 & 0xF | v86;
    v87 = *(ADAPTER_DISPLAY **)(v18 + 2920);
    v129 = *((_DWORD *)v87 + 104);
    BYTE4(v128) = BYTE4(v128) & 0xF8 | (v132 >> 14) & 4;
    if ( (v131 & a8[6]) != 0 )
    {
      v88 = ADAPTER_DISPLAY::IsVidPnSourceActive(v87, v61) == 0;
    }
    else
    {
      v88 = (v131 & a8[5]) == 0;
    }
    v89 = v134;
    LOBYTE(v122) = v88;
    v90 = VIDPN_MGR::CommitVidPn(
            v134,
            (__int64)v23,
            (void *const)v74,
            v61,
            D3DKMDT_MCC_ENFORCE,
            0,
            v122,
            (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v128,
            &v123);
    LODWORD(v74) = v90;
    if ( v90 >= 0 )
    {
      if ( (k & a8[5]) == 0 )
      {
        if ( !*((_QWORD *)v89 + 1) )
        {
          WdLogSingleEntry0(1LL);
        }
        v92 = *((_QWORD *)v89 + 1);
        if ( *(int *)(*(_QWORD *)(v92 + 16) + 2820LL) < 1200 )
        {
          goto LABEL_144;
        }
        if ( !v92 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v89 + 1) + 16LL) + 216LL) + 64LL)
                                   + 40LL)
                       + 28LL) < 0x300Au )
        {
LABEL_144:
          v133 |= k;
        }
      }
      v35 = v126;
      goto LABEL_146;
    }
    v81 = v61;
    WdLogSingleEntry4(2LL, v61, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404), v90);
    if ( v138 )
    {
      ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v18 + 2920), v138, v61);
    }
    goto LABEL_129;
  }
  WdLogSingleEntry3(2LL, *(int *)(v18 + 408), *(unsigned int *)(v18 + 404), ClientVidPnFromLastClientCommitedVidPn);
LABEL_181:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v137, 0LL);
LABEL_183:
  operator delete(v19);
  return v22;
}
