/*
 * XREFs of ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 * Callers:
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AddMode@OBTAIN_MODES_ON_SOURCE@@AEBAJAEAU_D3DKMT_DISPLAYMODE@@_N1@Z
 *     ?AddMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FindMode@MODE_UNION_LIST@@QEAAPEAU_D3DKMT_DISPLAYMODE@@AEBU2@@Z
 *     ?GetDisplayOnlyDriverUseRawModes@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetUniqueModes@MODE_UNION_LIST@@QEAAJ_KPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@P6AJPEAUD3DKMDT_HVIDPN__@@PEAU1@@ZPEAU2@@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@Q6AJPEAUD3DKMDT_HVIDPN__@@0@Z1@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@P6AJPEAUD3DKMDT_HVIDPN__@@PEAU1@@ZPEAU2@@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPNTARGETMODESET__@@Q6AJPEAUD3DKMDT_HVIDPN__@@0@Z1@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_SOURCE_MODE@@P6AJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@Q6AJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@0@Z1@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_TARGET_MODE@@P6AJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_TARGET_MODE@@Q6AJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@0@Z1@Z
 *     ?RemoveMode@MODE_UNION_LIST@@AEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _UpgradeDispModeFlags
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OBTAIN_MODES_ON_SOURCE::operator()(
        OBTAIN_MODES_ON_SOURCE *a1,
        struct _D3DKMT_DISPLAYMODE **a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // r15d
  void **v6; // r12
  unsigned int v7; // ebx
  OBTAIN_MODES_ON_SOURCE *v8; // r13
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // r8
  DXGADAPTER *v16; // rbx
  int VideoOutputTechnology; // eax
  __int64 v18; // rdi
  unsigned int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(__int64, __int64, __int64 *, __int64 *); // rax
  int v24; // eax
  __int64 v25; // r14
  __int64 v26; // r15
  __int64 (__fastcall *v27)(__int64, __int64 *); // rax
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned int *v31; // rsi
  unsigned int v32; // ecx
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 (__fastcall *v36)(__int64, _QWORD, void (__fastcall **)(__int64, _QWORD), __int64 *); // rax
  int v37; // eax
  unsigned int *v38; // r12
  char v39; // r15
  __int64 (__fastcall *v40)(__int64, __int64 *); // rax
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // r8
  int v44; // eax
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // eax
  unsigned int v51; // edi
  char v52; // cl
  unsigned int v53; // r15d
  __int64 v54; // rsi
  __int64 v55; // rbx
  unsigned int v56; // eax
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // eax
  unsigned int v61; // ebx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  bool v66; // zf
  signed int v67; // r8d
  unsigned int v68; // eax
  bool v69; // dl
  __int16 v70; // cx
  unsigned int v71; // r14d
  int v72; // eax
  int v73; // r8d
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rsi
  int v77; // r14d
  UINT Denominator; // r14d
  unsigned __int64 v79; // rax
  unsigned int v80; // esi
  unsigned int *v81; // r8
  unsigned int v82; // ecx
  __int64 v83; // r11
  unsigned __int64 v84; // r10
  unsigned __int64 v85; // rcx
  unsigned __int64 v86; // r9
  unsigned __int64 v87; // rcx
  unsigned __int64 v88; // rcx
  unsigned __int64 v89; // rcx
  __int64 v90; // rsi
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v91; // r14d
  int v92; // r12d
  __int64 v93; // rsi
  int v94; // ecx
  int v95; // ecx
  int v96; // ecx
  int v97; // ecx
  unsigned int *v98; // r14
  D3DDDI_ROTATION v99; // r15d
  unsigned int v100; // ecx
  unsigned int v101; // ecx
  __int64 v102; // rsi
  MODE_UNION_LIST *v103; // r13
  __int64 v104; // r10
  __int64 v105; // r9
  __int64 v106; // r11
  int *v107; // rdx
  int v108; // ecx
  int v109; // eax
  int v110; // r8d
  int v111; // ecx
  int *v112; // rax
  int v113; // edx
  int v114; // ecx
  __int64 v115; // rcx
  struct _D3DDDI_RATIONAL v116; // rcx
  int v117; // eax
  unsigned int v118; // eax
  __int64 v119; // rdi
  int v120; // eax
  int v121; // eax
  unsigned int *v122; // rbx
  void (__fastcall *v123)(__int64, unsigned int *); // rdi
  __int64 v124; // rcx
  int v125; // eax
  int v126; // eax
  int v127; // eax
  __int64 v128; // rax
  struct _D3DKMT_DISPLAYMODE **v129; // rbx
  struct _D3DKMT_DISPLAYMODE *v130; // rax
  unsigned __int64 v131; // rcx
  SIZE_T v132; // rax
  int UniqueModes; // eax
  __int64 v135; // rdx
  __int64 v136; // rcx
  int v137; // eax
  int DisplayOnlyDriverUseRawModes; // eax
  __int64 v139; // rax
  int v140; // eax
  int v141; // r8d
  int v142; // eax
  int v143; // eax
  int v144; // eax
  unsigned int v145; // r12d
  _DWORD *v146; // r15
  unsigned int i; // esi
  int v148; // r8d
  __int64 v149; // r14
  __int64 v150; // r8
  struct _D3DKMT_DISPLAYMODE *Mode; // rax
  __int64 v152; // r8
  __int64 v153; // rbx
  int v154; // eax
  __int64 v155; // rdi
  __int64 v156; // rbx
  __int64 v157; // rdi
  __int64 v158; // rbx
  __int64 v159; // rdi
  const wchar_t *v160; // r9
  __int64 v161; // rdi
  const wchar_t *v162; // r9
  __int64 v163; // rbx
  unsigned __int64 v164; // rcx
  SIZE_T v165; // rax
  struct _D3DKMT_DISPLAYMODE *v166; // rax
  int v167; // eax
  __int64 v168; // rbx
  int v169; // [rsp+20h] [rbp-E0h]
  char v170; // [rsp+50h] [rbp-B0h]
  char v171; // [rsp+51h] [rbp-AFh] BYREF
  char v172[2]; // [rsp+52h] [rbp-AEh] BYREF
  unsigned int v173; // [rsp+54h] [rbp-ACh]
  unsigned int v174; // [rsp+58h] [rbp-A8h]
  char v175; // [rsp+5Ch] [rbp-A4h]
  bool v176; // [rsp+5Dh] [rbp-A3h]
  unsigned int v177; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v178; // [rsp+64h] [rbp-9Ch] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v179; // [rsp+68h] [rbp-98h] BYREF
  __int64 v180; // [rsp+70h] [rbp-90h] BYREF
  signed int v181; // [rsp+78h] [rbp-88h]
  unsigned int *v182; // [rsp+80h] [rbp-80h]
  __int64 v183; // [rsp+88h] [rbp-78h]
  __int64 v184; // [rsp+90h] [rbp-70h] BYREF
  __int64 v185; // [rsp+98h] [rbp-68h] BYREF
  void (__fastcall *v186)(__int64, unsigned int *); // [rsp+A0h] [rbp-60h] BYREF
  OBTAIN_MODES_ON_SOURCE *v187; // [rsp+A8h] [rbp-58h]
  struct _D3DKMT_DISPLAYMODE v188; // [rsp+B0h] [rbp-50h] BYREF
  D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v189; // [rsp+E0h] [rbp-20h]
  unsigned int v190; // [rsp+E4h] [rbp-1Ch]
  __int64 v191; // [rsp+E8h] [rbp-18h]
  __int64 v192; // [rsp+F0h] [rbp-10h] BYREF
  struct _D3DDDI_RATIONAL v193; // [rsp+F8h] [rbp-8h] BYREF
  int v194; // [rsp+100h] [rbp+0h] BYREF
  UINT v195; // [rsp+104h] [rbp+4h]
  D3DDDIFORMAT v196; // [rsp+108h] [rbp+8h]
  char v197[8]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int *v198; // [rsp+118h] [rbp+18h]
  void (__fastcall *v199)(__int64, unsigned int *); // [rsp+120h] [rbp+20h]
  __int64 v200; // [rsp+128h] [rbp+28h]
  int v201; // [rsp+130h] [rbp+30h]
  char v202[8]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v203; // [rsp+140h] [rbp+40h]
  void (__fastcall *v204)(__int64, __int64); // [rsp+148h] [rbp+48h]
  __int64 v205; // [rsp+150h] [rbp+50h]
  int v206; // [rsp+158h] [rbp+58h]
  UINT v207; // [rsp+160h] [rbp+60h]
  unsigned int *v208; // [rsp+168h] [rbp+68h] BYREF
  __int64 v209; // [rsp+170h] [rbp+70h] BYREF
  void **v210; // [rsp+178h] [rbp+78h]
  char v211[8]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v212; // [rsp+188h] [rbp+88h]
  void (__fastcall *v213)(__int64, __int64); // [rsp+190h] [rbp+90h]
  __int64 v214; // [rsp+198h] [rbp+98h]
  int v215; // [rsp+1A0h] [rbp+A0h]
  char v216[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int *v217; // [rsp+1B0h] [rbp+B0h]
  void (__fastcall *v218)(__int64, unsigned int *); // [rsp+1B8h] [rbp+B8h]
  __int64 v219; // [rsp+1C0h] [rbp+C0h]
  int v220; // [rsp+1C8h] [rbp+C8h]
  DXGADAPTER *v221; // [rsp+1D0h] [rbp+D0h]
  struct _D3DKMT_DISPLAYMODE **v222; // [rsp+1D8h] [rbp+D8h]
  unsigned int *v223; // [rsp+1E0h] [rbp+E0h]
  unsigned int *v224; // [rsp+1E8h] [rbp+E8h]
  struct _D3DKMDT_MONITOR_SOURCE_MODE v225; // [rsp+1F0h] [rbp+F0h] BYREF

  v5 = -1;
  v224 = a5;
  v6 = a4;
  v210 = a4;
  v7 = 0;
  v223 = a3;
  v222 = a2;
  v8 = a1;
  v187 = a1;
  v9 = D3DKMDT_VOT_BNC|D3DKMDT_VOT_INDIRECT_WIRED|D3DKMDT_VOT_UDI_EXTERNAL|0xE0;
  v174 = -1;
  while ( 1 )
  {
    v10 = *((_QWORD *)v8 + 4);
    v11 = *((unsigned int *)v8 + 10);
    v12 = *((_QWORD *)v8 + 3);
    v177 = -1;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(v10 + 8))(v12, v11, v7, &v177);
    v14 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry3(1LL, v13, *((unsigned int *)v8 + 10), v7);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnEnumPathTargetsFromSource. (Status = 0x%I64x, m_VidPnSourceId "
         "= 0x%I64x, PathIndex = 0x%I64x)",
        v14,
        *((unsigned int *)v8 + 10),
        v7,
        0LL,
        0LL);
      return (unsigned int)v14;
    }
    v15 = v177;
    if ( v177 == -1 )
    {
      break;
    }
    ++*((_DWORD *)v8 + 13);
    v135 = *((unsigned int *)v8 + 10);
    v136 = *((_QWORD *)v8 + 3);
    v179 = D3DKMDT_VOT_HD15;
    v178 = -1;
    v137 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *, __int16 *))(*((_QWORD *)v8 + 4) + 112LL))(
             v136,
             v135,
             v15,
             &v179,
             &v178);
    v14 = v137;
    if ( v137 < 0 )
    {
      WdLogSingleEntry3(2LL, v137, v5, *((unsigned int *)v8 + 10));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnGetPathImportance. (Status = 0x%I64x, PrimVidPnTargetId = 0x%I"
         "64x, m_VidPnSourceId = 0x%I64x)",
        v14,
        v5,
        *((unsigned int *)v8 + 10),
        0LL,
        0LL);
      return (unsigned int)v14;
    }
    if ( v5 == -1 || v179 < v9 )
    {
      v5 = v177;
      v9 = v179;
      v174 = v177;
      *((_DWORD *)v8 + 12) = v7;
    }
    ++v7;
  }
  if ( v5 == v177 && *((_DWORD *)v8 + 13) )
  {
    WdLogSingleEntry1(1LL, 691LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(PrimVidPnTargetId != D3DDDI_ID_UNINITIALIZED) || (m_CloneGroupSize == 0)",
      691LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v16 = *(DXGADAPTER **)v8;
  v221 = *(DXGADAPTER **)v8;
  v179 = D3DKMDT_VOT_HD15;
  VideoOutputTechnology = DmmGetVideoOutputTechnology(v221, v5, 0LL, &v179);
  v18 = VideoOutputTechnology;
  if ( VideoOutputTechnology < 0 )
  {
    WdLogSingleEntry1(2LL, VideoOutputTechnology);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DmmGetVideoOutputTechnology(Status = 0x%I64x)",
      v18,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v18;
  }
  v176 = (unsigned int)v179 >= D3DKMDT_VOT_MIRACAST && (v179 == D3DKMDT_VOT_MIRACAST || (unsigned int)(v179 - 16) <= 1);
  if ( *((_QWORD *)v16 + 366)
    || (DisplayOnlyDriverUseRawModes = ADAPTER_DISPLAY::GetDisplayOnlyDriverUseRawModes(*((ADAPTER_DISPLAY **)v16 + 365)),
        v175 = 1,
        !DisplayOnlyDriverUseRawModes) )
  {
    v175 = 0;
  }
  memset(&v225, 0, sizeof(v225));
  v19 = v174;
  if ( (int)DmmGetPreferredMonitorSourceModeOnTarget(*(DXGADAPTER **)v8, v174, &v225) < 0 )
  {
    memset(&v225, 0, sizeof(v225));
  }
  v20 = *((_QWORD *)v8 + 2);
  v21 = *((unsigned int *)v8 + 10);
  v22 = *((_QWORD *)v8 + 1);
  v192 = 0LL;
  v185 = 0LL;
  v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(v20 + 8);
  v212 = 0LL;
  v213 = 0LL;
  v214 = 0LL;
  v215 = 0;
  v211[0] = 0;
  v24 = v23(v22, v21, &v185, &v192);
  v25 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry1(2LL, v24);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DXGDMM_VIDPN_INTERFACE::pfnAcquireSourceModeSet. (Status = 0x%I64x)",
      v25,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v25;
  }
  DXGDMM::AutoRelease<D3DKMDT_HVIDPNSOURCEMODESET__ *,long (*)(D3DKMDT_HVIDPN__ *,D3DKMDT_HVIDPNSOURCEMODESET__ *),D3DKMDT_HVIDPN__ *>::Own(
    (__int64)v211,
    v185,
    *(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL),
    *((_QWORD *)v8 + 1));
  v26 = v212;
  v185 = 0LL;
  v198 = 0LL;
  v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(v192 + 8);
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0;
  v197[0] = 0;
  v28 = v27(v212, &v185);
  v25 = v28;
  if ( v28 < 0 )
  {
    WdLogSingleEntry1(2LL, v28);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireFirstModeInfo. (Status = 0x%I64x)",
      v25,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_187;
  }
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_SOURCE_MODE const *,long (*)(D3DKMDT_HVIDPNSOURCEMODESET__ *,_D3DKMDT_VIDPN_SOURCE_MODE const *),D3DKMDT_HVIDPNSOURCEMODESET__ *>::Own(
    (__int64)v197,
    v185,
    *(_QWORD *)(v192 + 32),
    v26);
  v29 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(*((_QWORD *)v8 + 1));
  v31 = v198;
  *(_BYTE *)(v29 + 296) = 1;
  if ( !v31 )
  {
LABEL_175:
    v127 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v192 + 48))(v26, 0LL);
    v25 = v127;
    if ( v127 < 0 )
    {
      WdLogSingleEntry3(2LL, v127, v26, 0xFFFFFFFFLL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnUnpinMode. (Status = 0x%I64x, spVidPnSourceModeInfo.GetRe"
         "source() = 0x%I64x, spVidPnSourceModeInfo.GetResource()->Id = 0x%I64x)",
        v25,
        v26,
        0xFFFFFFFFLL,
        0LL,
        0LL);
    }
    else
    {
      v128 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(*((_QWORD *)v8 + 1));
      v129 = v222;
      *(_BYTE *)(v128 + 296) = 0;
      v130 = *v129;
      if ( *v129 )
      {
        goto LABEL_181;
      }
      v131 = *((unsigned int *)v8 + 20);
      if ( !(_DWORD)v131 )
      {
        goto LABEL_181;
      }
      v132 = 44 * v131;
      if ( !is_mul_ok(v131, 0x2CuLL) )
      {
        v132 = -1LL;
      }
      v130 = (struct _D3DKMT_DISPLAYMODE *)operator new[](v132, 0x4B677844u, POOL_FLAG_PAGED);
      *v129 = v130;
      if ( v130 )
      {
LABEL_181:
        UniqueModes = MODE_UNION_LIST::GetUniqueModes((const void **)v8 + 8, *((unsigned int *)v8 + 20), v130, v223);
        if ( UniqueModes < 0 )
        {
          v163 = UniqueModes;
          WdLogSingleEntry1(1LL, UniqueModes);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"GetUniqueModesFromUnionList failed. (Status = 0x%I64x)",
            v163,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v6 )
        {
          if ( *v6 )
          {
            operator delete(*v6);
            *v6 = 0LL;
          }
          v164 = *((unsigned int *)v8 + 30);
          if ( (_DWORD)v164 )
          {
            v165 = 44 * v164;
            if ( !is_mul_ok(v164, 0x2CuLL) )
            {
              v165 = -1LL;
            }
            v166 = (struct _D3DKMT_DISPLAYMODE *)operator new[](v165, 0x4B677844u, POOL_FLAG_PAGED);
            *v6 = v166;
            if ( v166 )
            {
              v167 = MODE_UNION_LIST::GetUniqueModes((const void **)v8 + 13, *((unsigned int *)v8 + 30), v166, v224);
              if ( v167 < 0 )
              {
                v168 = v167;
                WdLogSingleEntry1(1LL, v167);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"GetUniqueModesFromInvalidModesUnionList failed. (Status = 0x%I64x)",
                  v168,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              WdLogSingleEntry1(6LL, 1337LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Unable to allocate mode list memory for invalid modes.",
                1337LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        LODWORD(v25) = 0;
      }
      else
      {
        WdLogSingleEntry1(6LL, 1309LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Unable to allocate mode list memory.",
          1309LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v25) = -1073741801;
      }
    }
    goto LABEL_185;
  }
  while ( 1 )
  {
    v32 = v31[1];
    if ( ((v32 - 1) & 0xFFFFFFFC) != 0 || v32 == 2 || v31[2] != v31[4] || v31[3] != v31[5] )
    {
      goto LABEL_172;
    }
    LOBYTE(v30) = 1;
    v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v192 + 40))(v26, *v31, v30);
    if ( v33 < 0 )
    {
      WdLogSingleEntry2(3LL, v33, *v31);
      goto LABEL_172;
    }
    v34 = *((_QWORD *)v8 + 2);
    v35 = *((_QWORD *)v8 + 1);
    v184 = 0LL;
    v186 = 0LL;
    v36 = *(__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall **)(__int64, _QWORD), __int64 *))(v34 + 24);
    v203 = 0LL;
    v204 = 0LL;
    v205 = 0LL;
    v206 = 0;
    v202[0] = 0;
    v37 = v36(v35, v19, (void (__fastcall **)(__int64, _QWORD))&v186, &v184);
    v25 = v37;
    if ( v37 < 0 )
    {
      WdLogSingleEntry1(2LL, v37);
      v162 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireTargetModeSet. (Status = 0x%I64x)";
LABEL_306:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v162, v25, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_185;
    }
    DXGDMM::AutoRelease<D3DKMDT_HVIDPNTARGETMODESET__ *,long (*)(D3DKMDT_HVIDPN__ *,D3DKMDT_HVIDPNTARGETMODESET__ *),D3DKMDT_HVIDPN__ *>::Own(
      (__int64)v202,
      (__int64)v186,
      *(_QWORD *)(*((_QWORD *)v8 + 2) + 32LL),
      *((_QWORD *)v8 + 1));
    v180 = 0LL;
    v38 = 0LL;
    v217 = 0LL;
    v39 = 0;
    v186 = 0LL;
    v40 = *(__int64 (__fastcall **)(__int64, __int64 *))(v184 + 8);
    v218 = 0LL;
    v191 = 0LL;
    v219 = 0LL;
    v220 = 0;
    v41 = v203;
    v216[0] = 0;
    v42 = v40(v203, &v180);
    v25 = v42;
    if ( v42 < 0 )
    {
      WdLogSingleEntry1(2LL, v42);
      v160 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireFirstModeInfo. (Status = 0x%I64x)";
      goto LABEL_297;
    }
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_TARGET_MODE const *,long (*)(D3DKMDT_HVIDPNTARGETMODESET__ *,_D3DKMDT_VIDPN_TARGET_MODE const *),D3DKMDT_HVIDPNTARGETMODESET__ *>::Own(
      (__int64)v216,
      v180,
      *(_QWORD *)(v184 + 32),
      v41);
    v38 = v217;
    v39 = v216[0];
    v191 = v219;
    v182 = v217;
    if ( v217 )
    {
      break;
    }
    v186 = (void (__fastcall *)(__int64, unsigned int *))v218;
LABEL_166:
    v125 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v184 + 56))(v41, 0LL);
    v25 = v125;
    if ( v125 < 0 )
    {
      v161 = v203;
      WdLogSingleEntry3(2LL, v125, v203, 0xFFFFFFFFLL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTARGETMODESET_INTERFACE::pfnUnpinMode. (Status = 0x%I64x, shVidPnTargetModeSet.GetRes"
         "ource() = 0x%I64x, spVidPnTargetModeInfo.GetResource()->Id = 0x%I64x)",
        v25,
        v161,
        0xFFFFFFFFLL,
        0LL,
        0LL);
      goto LABEL_299;
    }
    if ( v39 )
    {
      v186(v191, 0LL);
    }
    if ( v202[0] )
    {
      v204(v205, v41);
    }
    v26 = v212;
LABEL_172:
    v209 = 0LL;
    v126 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(v192 + 16))(v26, v31, &v209);
    v25 = v126;
    if ( v126 < 0 )
    {
      WdLogSingleEntry1(2LL, v126);
      v162 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireNextModeInfo. (Status = 0x%I64x)";
      goto LABEL_306;
    }
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_SOURCE_MODE const *,long (*)(D3DKMDT_HVIDPNSOURCEMODESET__ *,_D3DKMDT_VIDPN_SOURCE_MODE const *),D3DKMDT_HVIDPNSOURCEMODESET__ *>::Own(
      (__int64)v197,
      v209,
      *(_QWORD *)(v192 + 32),
      v26);
    v31 = v198;
    if ( !v198 )
    {
      v6 = v210;
      goto LABEL_175;
    }
  }
  v186 = (void (__fastcall *)(__int64, unsigned int *))v218;
  while ( 1 )
  {
    LOBYTE(v43) = 1;
    v170 = v39;
    v44 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v184 + 48))(v41, *v38, v43);
    if ( v44 >= 0 )
    {
      break;
    }
    WdLogSingleEntry2(3LL, v44, *v38);
LABEL_125:
    v208 = 0LL;
    v121 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int **))(v184 + 16))(v41, v38, &v208);
    v25 = v121;
    if ( v121 < 0 )
    {
      WdLogSingleEntry1(2LL, v121);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireNextModeInfo. (Status = 0x%I64x)",
        v25,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_298;
    }
    v43 = v184;
    v122 = v208;
    v123 = *(void (__fastcall **)(__int64, _QWORD))(v184 + 32);
    if ( v39 )
    {
      v186(v191, v38);
    }
    v186 = (void (__fastcall *)(__int64, unsigned int *))v123;
    v38 = v122;
    v19 = v174;
    if ( !v122 )
    {
      v41 = v203;
      v39 = 0;
      v191 = v203;
      goto LABEL_166;
    }
    v182 = v122;
    v39 = 1;
    v41 = v203;
    v191 = v203;
  }
  v172[0] = 0;
  v194 = 0;
  if ( v31[1] - 3 <= 1 || v175 )
  {
    v172[0] = 1;
  }
  else
  {
    v45 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, int *))(v184 + 64))(v41, *v38, v172, &v194);
    v25 = v45;
    if ( v45 == -1071774920 )
    {
      v139 = WdLogNewEntry5_WdTrace(v46);
      *(_QWORD *)(v139 + 24) = v19;
      *(_QWORD *)(v139 + 32) = *((unsigned int *)v8 + 10);
    }
    else if ( v45 < 0 )
    {
      WdLogSingleEntry2(2LL, v45, (__int64)v38);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to determine whether mode is supported by monitor. (Status = 0x%I64x, spVidPnTargetModeInfo.GetResource() = 0x%I64x)",
        v25,
        (__int64)v38,
        0LL,
        0LL,
        0LL);
      goto LABEL_298;
    }
  }
  v171 = 0;
  if ( v225.VideoSignalInfo.ActiveSize.cx == v31[2]
    && v225.VideoSignalInfo.ActiveSize.cy == v31[3]
    && (*(int (__fastcall **)(unsigned int *, struct _D3DKMDT_MONITOR_SOURCE_MODE *, bool, char *))(v184 + 80))(
         v38,
         &v225,
         v176,
         &v171) < 0 )
  {
    v171 = 0;
  }
  v47 = *((_QWORD *)v8 + 4);
  v48 = *((unsigned int *)v8 + 10);
  v49 = *((_QWORD *)v8 + 3);
  v180 = 0LL;
  v50 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(v47 + 24))(v49, v48, v19, &v180);
  v25 = v50;
  if ( v50 < 0 )
  {
    WdLogSingleEntry1(2LL, v50);
    v160 = L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnAcquirePathInfo. (Status = 0x%I64x)";
LABEL_297:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v160, v25, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_298;
  }
  v51 = *(_DWORD *)(v180 + 16);
  (*(void (__fastcall **)(_QWORD))(*((_QWORD *)v8 + 4) + 32LL))(*((_QWORD *)v8 + 3));
  v52 = 1;
  if ( v31[2] == v38[5] && v31[3] == v38[6] )
  {
    if ( (v51 & 1) == 0 )
    {
LABEL_228:
      v52 = 0;
    }
  }
  else if ( (v51 & 0x1E) == 0 )
  {
    goto LABEL_228;
  }
  v173 = 0;
  v53 = 0;
  v183 = 0LL;
  v54 = 0LL;
  if ( !v52 )
  {
    goto LABEL_123;
  }
  while ( 2 )
  {
    v55 = dword_1C00A49E8[v54];
    v179 = (int)v55;
    switch ( (int)v55 )
    {
      case 1:
        LOBYTE(v56) = v51;
        goto LABEL_36;
      case 2:
        v56 = v51 >> 1;
        goto LABEL_36;
      case 3:
        v56 = v51 >> 2;
        goto LABEL_36;
      case 4:
        v56 = v51 >> 3;
LABEL_36:
        if ( (v56 & 1) != 0 )
        {
          goto LABEL_37;
        }
        goto LABEL_121;
      case 5:
        if ( (v51 & 0x10) != 0 )
        {
          goto LABEL_37;
        }
        goto LABEL_121;
      case 255:
LABEL_37:
        LOBYTE(v169) = 1;
        v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(*((_QWORD *)v8 + 4) + 64LL))(
                *((_QWORD *)v8 + 3),
                *((unsigned int *)v8 + 10),
                v174,
                (unsigned int)v55,
                v169);
        v25 = v57;
        if ( v57 == -1071774970 )
        {
          v158 = v174;
          v159 = v179;
          WdLogSingleEntry4(1LL, v179, *((unsigned int *)v8 + 10), v174, -1071774970LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262147LL,
            0xFFFFFFFFLL,
            L"Failed to pin the reported-as-supported scaling mode 0x%I64x on the path (0x%I64x, 0x%I64x) because of not s"
             "upported by driver, returning 0x%I64x.",
            v159,
            *((unsigned int *)v8 + 10),
            v158,
            -1071774970LL,
            0LL);
LABEL_291:
          LODWORD(v25) = -1071774970;
LABEL_292:
          v31 = v198;
          v39 = v170;
          goto LABEL_298;
        }
        if ( v57 < 0 )
        {
          v157 = v174;
          WdLogSingleEntry5(2LL, v57, *((unsigned int *)v8 + 10), v174, *((_QWORD *)v8 + 3), v55);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to set scaling on the path. ( Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnTargetId = 0x%I64"
             "x, m_hVidPnTopology = 0x%I64x, PathScaling = 0x%I64x)",
            v25,
            *((unsigned int *)v8 + 10),
            v157,
            *((_QWORD *)v8 + 3),
            v55);
          goto LABEL_289;
        }
        v58 = *((unsigned int *)v8 + 10);
        v59 = *((_QWORD *)v8 + 3);
        v180 = 0LL;
        v60 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*((_QWORD *)v8 + 4) + 24LL))(
                v59,
                v58,
                v174,
                &v180);
        v25 = v60;
        if ( v60 < 0 )
        {
          WdLogSingleEntry1(2LL, v60);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnAcquirePathInfo. (Status = 0x%I64x)",
            v25,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_289;
        }
        v61 = *(_DWORD *)(v180 + 24);
        (*(void (__fastcall **)(_QWORD))(*((_QWORD *)v8 + 4) + 32LL))(*((_QWORD *)v8 + 3));
        v62 = 1;
        v181 = 1;
        break;
      default:
        WdLogSingleEntry1(1LL, v55);
        goto LABEL_121;
    }
    while ( 2 )
    {
      v63 = v62 - 1;
      if ( v63 )
      {
        v64 = v63 - 1;
        if ( v64 )
        {
          v65 = v64 - 1;
          if ( v65 )
          {
            if ( v65 != 1 )
            {
              v67 = v181;
LABEL_234:
              WdLogSingleEntry1(1LL, v67);
              goto LABEL_119;
            }
            v66 = (v61 & 8) == 0;
          }
          else
          {
            v66 = (v61 & 4) == 0;
          }
        }
        else
        {
          v66 = (v61 & 2) == 0;
        }
      }
      else
      {
        v66 = (v61 & 1) == 0;
      }
      if ( v66 )
      {
        goto LABEL_119;
      }
      v67 = v181;
      if ( (v181 - 1) / 4 )
      {
        switch ( (v181 - 1) / 4 )
        {
          case 1:
            v68 = v61 >> 5;
            break;
          case 2:
            v68 = v61 >> 6;
            break;
          case 3:
            v68 = v61 >> 7;
            break;
          default:
            goto LABEL_234;
        }
      }
      else
      {
        v68 = v61 >> 4;
      }
      if ( (v68 & 1) == 0 )
      {
        goto LABEL_119;
      }
      *(_QWORD *)&v188.Width = 0LL;
      *(_QWORD *)&v188.Format = 0LL;
      *(_OWORD *)&v188.ScanLineOrdering = 0LL;
      v69 = *((_QWORD *)v221 + 366) || !*(_BYTE *)(*((_QWORD *)v221 + 365) + 289LL) || v181 == 1;
      if ( v171 && v179 == D3DKMDT_VOT_SVIDEO )
      {
        v70 = 64;
      }
      else
      {
        v70 = 0;
      }
      v71 = v38[14];
      v196 = v198[7];
      v188.Format = v196;
      v207 = v198[4];
      v188.Width = v207;
      v195 = v198[5];
      v188.Height = v195;
      v189 = (int)(v71 << 29) >> 29;
      v188.ScanLineOrdering = v189;
      v190 = *(_DWORD *)&v188.Flags & 0xFFFFFFFC | v172[0] & 1;
      *(_DWORD *)&v188.Flags = v190;
      if ( v69 )
      {
        v72 = 128;
      }
      else
      {
        v72 = 0;
      }
      v73 = v72 | v70 & 0x17F | v194 & 0xF;
      v188.RefreshRate = *(D3DDDI_RATIONAL *)(v38 + 7);
      v74 = HIDWORD(*(_QWORD *)&v188.RefreshRate);
      v75 = HIDWORD(*(_QWORD *)&v188.RefreshRate);
      v76 = HIDWORD(*(_QWORD *)&v188.RefreshRate);
      v177 = v73;
      *((_DWORD *)&v188.Flags + 1) = v73;
      v77 = (v71 >> 3) & 0x3F;
      if ( v77 )
      {
        Denominator = v188.RefreshRate.Denominator * v77;
        v188.RefreshRate.Denominator = Denominator;
        LODWORD(v74) = Denominator;
        LODWORD(v75) = Denominator;
        LODWORD(v76) = Denominator;
      }
      else
      {
        Denominator = v188.RefreshRate.Denominator;
      }
      if ( !(_DWORD)v74 )
      {
        WdLogSingleEntry0(1LL);
        LODWORD(v75) = v76;
      }
      LOBYTE(v178) = 0;
      if ( (_DWORD)v75 )
      {
        v79 = v188.RefreshRate.Numerator / (unsigned __int64)(unsigned int)v75 + 1;
        if ( v188.RefreshRate.Numerator % (unsigned __int64)(unsigned int)v75 < (unsigned int)v75
                                                                              - v188.RefreshRate.Numerator
                                                                              % (unsigned __int64)(unsigned int)v75 )
        {
          v79 = v188.RefreshRate.Numerator / (unsigned __int64)(unsigned int)v75;
        }
        v180 = v79;
      }
      else
      {
        v180 = -1LL;
      }
      v80 = 0;
      v81 = (unsigned int *)&unk_1C00903A8;
      while ( 1 )
      {
        if ( Denominator )
        {
          v82 = v81[1];
          if ( v82 )
          {
            v83 = *v81;
            v84 = v82;
            v85 = 99950 * v83;
            v86 = 100000 * (unsigned __int64)v188.RefreshRate.Numerator / (unsigned int)v75;
            v87 = v84 == 1001 ? v85 / 0x3E9 : v85 / v84;
            if ( v86 >= v87 )
            {
              v88 = 100050 * v83;
              v89 = v84 == 1001 ? v88 / 0x3E9 : v88 / v84;
              if ( v86 <= v89 )
              {
                break;
              }
            }
          }
        }
        ++v80;
        v81 += 2;
        if ( v80 >= 6 )
        {
          v90 = v180;
          goto LABEL_75;
        }
      }
      if ( v188.RefreshRate.Numerator / Denominator != (_DWORD)v180 )
      {
        LOBYTE(v178) = 1;
      }
      v90 = v188.RefreshRate.Numerator / Denominator;
LABEL_75:
      if ( (unsigned int)(v189 - 2) <= 1 )
      {
        v90 = (unsigned int)v90 >> 1;
      }
      v91 = v179;
      v188.IntegerRefreshRate = v90;
      v180 = v90;
      switch ( v179 )
      {
        case 1:
        case 4:
        case 5:
        case 255:
          goto LABEL_78;
        case 2:
          v92 = 2;
          v188.DisplayFixedOutput = 2;
          break;
        case 3:
          v92 = 1;
          v188.DisplayFixedOutput = 1;
          break;
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 110:
        case 111:
        case 112:
        case 113:
        case 114:
        case 115:
        case 116:
        case 117:
        case 118:
        case 119:
        case 120:
        case 121:
        case 122:
        case 123:
        case 124:
        case 125:
        case 126:
        case 127:
        case 128:
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 170:
        case 171:
        case 172:
        case 173:
        case 174:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 200:
        case 201:
        case 202:
        case 203:
        case 204:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 220:
        case 221:
        case 222:
        case 223:
        case 224:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 231:
        case 232:
        case 233:
        case 234:
        case 235:
        case 236:
        case 237:
        case 238:
        case 239:
        case 240:
        case 241:
        case 242:
        case 243:
        case 244:
        case 245:
        case 246:
        case 247:
        case 248:
        case 249:
        case 250:
        case 251:
        case 252:
        case 253:
        case 254:
          WdLogSingleEntry1(3LL, v179);
          if ( v91 == (D3DKMDT_VOT_SVIDEO_7PIN|D3DKMDT_VOT_INDIRECT_WIRED|D3DKMDT_VOT_UDI_EXTERNAL|0xE0) )
          {
            WdLogSingleEntry1(1LL, 156LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"DmmScaling != D3DKMDT_VPPS_PREFERRED",
              156LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v180 = v90;
LABEL_78:
          v92 = 0;
          v188.DisplayFixedOutput = 0;
          break;
      }
      v93 = v181;
      v94 = v181;
      if ( (unsigned int)(v181 - 5) <= 0xB )
      {
        v140 = D3DKMDT_VPPR_GET_OFFSET_ROTATION(v181);
        v94 = (v141 + v140 - 2) % 4 + 1;
      }
      v95 = v94 - 1;
      if ( !v95 )
      {
        v98 = v198;
        goto LABEL_155;
      }
      v96 = v95 - 1;
      if ( v96 )
      {
        v97 = v96 - 1;
        if ( v97 )
        {
          if ( v97 == 1 )
          {
            v98 = v198;
            v99 = D3DDDI_ROTATION_270;
            goto LABEL_86;
          }
          v98 = v198;
          WdLogSingleEntry3(3LL, v93, *v198, *v182);
LABEL_155:
          v99 = D3DDDI_ROTATION_IDENTITY;
        }
        else
        {
          v98 = v198;
          v99 = D3DDDI_ROTATION_180;
        }
      }
      else
      {
        v98 = v198;
        v99 = D3DDDI_ROTATION_90;
      }
LABEL_86:
      v100 = v98[1];
      v188.DisplayOrientation = v99;
      v101 = v100 - 3;
      if ( v101 )
      {
        if ( v101 != 1 )
        {
          goto LABEL_88;
        }
        v142 = v177 | 0x20;
      }
      else
      {
        v142 = v177;
      }
      v177 = v142 | 0x10;
      *((_DWORD *)&v188.Flags + 1) = v142 | 0x10;
      v190 |= 1u;
      *(_DWORD *)&v188.Flags = v190;
LABEL_88:
      v8 = v187;
      if ( *((_DWORD *)v187 + 13) <= 1u )
      {
        goto LABEL_89;
      }
      LOBYTE(v169) = 0;
      v143 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(*((_QWORD *)v187 + 4) + 80LL))(
               *((_QWORD *)v187 + 3),
               *((unsigned int *)v187 + 10),
               v174,
               (unsigned int)v93,
               v169);
      v25 = v143;
      if ( v143 == -1071774970 )
      {
        v156 = v174;
        WdLogSingleEntry4(1LL, v93, *((unsigned int *)v8 + 10), v174, -1071774970LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262147LL,
          0xFFFFFFFFLL,
          L"Failed to pin the reported-as-supported rotation mode 0x%I64x on the path (0x%I64x, 0x%I64x) because of not su"
           "pported by driver, returning 0x%I64x.",
          v93,
          *((unsigned int *)v8 + 10),
          v156,
          -1071774970LL,
          0LL);
        v38 = v182;
        goto LABEL_291;
      }
      if ( v143 < 0 )
      {
        v155 = v174;
        WdLogSingleEntry5(2LL, v143, *((unsigned int *)v8 + 10), v174, *((_QWORD *)v8 + 3), v93);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to set rotation on the path. (Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnTargetId = 0x%I64x,"
           " m_hVidPnTopology = 0x%I64x, PathRotation = 0x%I64x)",
          v25,
          *((unsigned int *)v8 + 10),
          v155,
          *((_QWORD *)v8 + 3),
          v93);
LABEL_284:
        v38 = v182;
        goto LABEL_292;
      }
LABEL_89:
      if ( v196 != D3DDDIFMT_A8R8G8B8 && *((_BYTE *)v8 + 44)
        || (unsigned int)v196 <= D3DDDIFMT_P8 && (v124 = 0x20003900000LL, _bittest64(&v124, v196)) )
      {
        if ( !v210 )
        {
          v54 = v183;
          v53 = v173;
          v38 = v182;
          goto LABEL_119;
        }
        v144 = MODE_UNION_LIST::AddUniqueMode((OBTAIN_MODES_ON_SOURCE *)((char *)v8 + 104), &v188);
        v38 = v182;
        LODWORD(v25) = v144;
        if ( v144 >= 0 )
        {
          goto LABEL_274;
        }
        goto LABEL_292;
      }
      LODWORD(v102) = *((_DWORD *)v8 + 20);
      v103 = (OBTAIN_MODES_ON_SOURCE *)((char *)v8 + 64);
      if ( !(_DWORD)v102 )
      {
LABEL_111:
        LODWORD(v25) = MODE_UNION_LIST::AddMode(v103, &v188, v102);
        if ( (int)v25 < 0 )
        {
          goto LABEL_284;
        }
        goto LABEL_112;
      }
      v104 = *((_QWORD *)v103 + 4);
      v105 = (unsigned int)(v102 - 1);
      v106 = *((_QWORD *)v103 + 1);
      v107 = (int *)(v106 + 44LL * *(unsigned int *)(v104 + 4 * v105));
      v108 = *v107;
      if ( v207 == *v107 )
      {
        v108 = v107[1];
        v109 = v195;
        if ( v195 == v108 )
        {
          v108 = v107[2];
          if ( v196 == v108 )
          {
            v108 = ((unsigned int)v107[10] >> 4) & 1;
            v109 = (v177 >> 4) & 1;
            if ( v109 == v108 )
            {
              v109 = v180;
              v108 = v107[3];
              if ( (_DWORD)v180 == v108 )
              {
                v108 = v107[6];
                v109 = v189;
                if ( v189 == v108 )
                {
                  v108 = v107[8];
                  if ( v92 == v108 )
                  {
                    v108 = v107[7];
                    if ( v99 == v108 )
                    {
                      goto LABEL_98;
                    }
                    v109 = v99;
                  }
                  else
                  {
                    v109 = v92;
                  }
                }
              }
            }
          }
          else
          {
            v109 = v196;
          }
        }
      }
      else
      {
        v109 = v207;
      }
      if ( v109 - v108 > 0 )
      {
        goto LABEL_111;
      }
LABEL_98:
      v110 = 0;
      v102 = 0LL;
      v111 = 0;
      while ( v110 <= (int)v105 )
      {
        v102 = (unsigned int)(((int)v105 + v110) >> 1);
        v112 = (int *)(v106 + 44LL * *(unsigned int *)(v104 + 4LL * (int)v102));
        v113 = *v112;
        if ( v207 == *v112 )
        {
          v113 = v112[1];
          v114 = v195;
          if ( v195 == v113 )
          {
            v113 = v112[2];
            v114 = v196;
            if ( v196 == v113 )
            {
              v113 = ((unsigned int)v112[10] >> 4) & 1;
              v114 = (v177 >> 4) & 1;
              if ( v114 == v113 )
              {
                v114 = v180;
                v113 = v112[3];
                if ( (_DWORD)v180 == v113 )
                {
                  v113 = v112[6];
                  v114 = v189;
                  if ( v189 == v113 )
                  {
                    v113 = v112[8];
                    if ( v92 == v113 )
                    {
                      v113 = v112[7];
                      if ( v99 == v113 )
                      {
                        goto LABEL_156;
                      }
                      v114 = v99;
                    }
                    else
                    {
                      v114 = v92;
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v114 = v207;
        }
        v111 = v114 - v113;
        if ( !v111 )
        {
          break;
        }
        if ( v111 < 0 )
        {
          LODWORD(v105) = v102 - 1;
        }
        else
        {
          v110 = v102 + 1;
        }
      }
      if ( v111 > 0 )
      {
        v102 = (unsigned int)(v102 + 1);
      }
      if ( v111 )
      {
        v115 = 0LL;
      }
      else
      {
LABEL_156:
        v115 = v106 + 44LL * *(unsigned int *)(v104 + 4 * v102);
      }
      if ( !v115 )
      {
        goto LABEL_111;
      }
      if ( (*(_DWORD *)(v115 + 36) & 2) != 0 )
      {
        MODE_UNION_LIST::RemoveMode(v103, v102);
        MODE_UNION_LIST::AddMode(v103, &v188, v102);
      }
      else
      {
        UpgradeDispModeFlags(v115, (__int64)&v188);
      }
LABEL_112:
      v54 = v183;
      v53 = v173;
      if ( (_BYTE)v178 )
      {
        v188.IntegerRefreshRate = v180 + 1;
        *(_DWORD *)&v188.Flags = v190 | 2;
        LODWORD(v25) = MODE_UNION_LIST::AddUniqueMode(v103, &v188);
        if ( (int)v25 < 0 )
        {
          goto LABEL_284;
        }
      }
      v38 = v182;
      v116 = *(struct _D3DDDI_RATIONAL *)(v182 + 7);
      v193 = v116;
      v117 = (v182[14] >> 3) & 0x3F;
      if ( v117 )
      {
        v116.Numerator = v117 * v116.Denominator;
        v193.Denominator = v117 * v116.Denominator;
      }
      else
      {
        v116.Numerator = v193.Denominator;
      }
      v118 = v182[17];
      if ( v118 == -2 )
      {
        if ( v182[18] == -2 )
        {
          goto LABEL_118;
        }
      }
      else if ( v118 == -1 && v182[18] == -1 )
      {
LABEL_118:
        v8 = v187;
        goto LABEL_119;
      }
      v183 = v54;
      v173 = v53;
      if ( v118 == v193.Numerator && v182[18] == v116.Numerator )
      {
        v8 = v187;
        v173 = v53;
        v183 = v54;
        goto LABEL_119;
      }
      v145 = v177;
      v146 = &unk_1C00D79DC;
      for ( i = 0; i < 7; ++i )
      {
        if ( DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
               &v193,
               (const struct _D3DDDI_RATIONAL *)&unk_1C00D79D8 + i,
               0) )
        {
          goto LABEL_267;
        }
        v149 = v203;
        if ( (*(int (__fastcall **)(__int64, _QWORD, char *, _QWORD))(v184 + 88))(
               v203,
               *v182,
               (char *)&unk_1C00D79D8 + 8 * i,
               (unsigned int)(v148 + 1)) >= 0 )
        {
          v188.RefreshRate = *(D3DDDI_RATIONAL *)(v146 - 1);
          v188.IntegerRefreshRate = v188.RefreshRate.Numerator / *v146;
          if ( !MODE_UNION_LIST::FindMode(v103, &v188) )
          {
            *((_DWORD *)&v188.Flags + 1) = v145 | 0x100;
            LODWORD(v25) = OBTAIN_MODES_ON_SOURCE::_AddMode(v187, &v188, v150, 0);
            if ( (int)v25 < 0 )
            {
              goto LABEL_284;
            }
            v145 = *((_DWORD *)&v188.Flags + 1);
LABEL_267:
            v149 = v203;
          }
        }
        v146 += 2;
      }
      LODWORD(v185) = v193.Numerator;
      HIDWORD(v185) = 2 * v193.Denominator;
      if ( 100 * (unsigned __int64)v193.Numerator < 5999 * (unsigned __int64)(2 * v193.Denominator)
        || (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(v184 + 88))(v149, *v182, &v185, 2LL) < 0 )
      {
        v8 = v187;
        goto LABEL_273;
      }
      v188.RefreshRate = (D3DDDI_RATIONAL)v185;
      v188.IntegerRefreshRate = (unsigned int)v185 / HIDWORD(v185);
      Mode = MODE_UNION_LIST::FindMode(v103, &v188);
      v8 = v187;
      if ( !Mode )
      {
        *((_DWORD *)&v188.Flags + 1) = v145 | 0x100;
        LODWORD(v25) = OBTAIN_MODES_ON_SOURCE::_AddMode(v187, &v188, v152, 0);
        if ( (int)v25 < 0 )
        {
          goto LABEL_284;
        }
      }
LABEL_273:
      v38 = v182;
LABEL_274:
      v53 = v173;
      v54 = v183;
LABEL_119:
      v62 = v181 + 1;
      v181 = v62;
      if ( v62 <= 4 )
      {
        continue;
      }
      break;
    }
    if ( *((_DWORD *)v8 + 13) > 1u )
    {
      v153 = v174;
      v154 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v8 + 4) + 88LL))(
               *((_QWORD *)v8 + 3),
               *((unsigned int *)v8 + 10),
               v174,
               0LL);
      v25 = v154;
      if ( v154 < 0 )
      {
        WdLogSingleEntry4(2LL, v154, *((_QWORD *)v8 + 3), *((unsigned int *)v8 + 10), v153);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to unpin rotation. (Status = 0x%I64x, m_hVidPnTopology = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnT"
           "argetId = 0x%I64x)",
          v25,
          *((_QWORD *)v8 + 3),
          *((unsigned int *)v8 + 10),
          v153,
          0LL);
        goto LABEL_289;
      }
    }
LABEL_121:
    ++v53;
    ++v54;
    v173 = v53;
    v183 = v54;
    if ( v53 < 5 )
    {
      continue;
    }
    break;
  }
  v41 = v203;
LABEL_123:
  v119 = v174;
  v120 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v8 + 4) + 72LL))(
           *((_QWORD *)v8 + 3),
           *((unsigned int *)v8 + 10),
           v174,
           0LL);
  v25 = v120;
  if ( v120 >= 0 )
  {
    v31 = v198;
    v39 = v170;
    goto LABEL_125;
  }
  WdLogSingleEntry4(2LL, v120, *((unsigned int *)v8 + 10), *((_QWORD *)v8 + 3), v119);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Unable to unpin scaling. (Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, m_hVidPnTopology = 0x%I64x, PrimVidPnTargetId = 0x%I64x)",
    v25,
    *((unsigned int *)v8 + 10),
    *((_QWORD *)v8 + 3),
    v119,
    0LL);
LABEL_289:
  v31 = v198;
  v39 = v170;
LABEL_298:
  v161 = v203;
LABEL_299:
  if ( v39 )
  {
    v186(v191, v38);
  }
  if ( v202[0] )
  {
    v204(v205, v161);
  }
  v26 = v212;
LABEL_185:
  if ( v197[0] )
  {
    v199(v200, v31);
  }
LABEL_187:
  if ( v211[0] )
  {
    v213(v214, v26);
  }
  return (unsigned int)v25;
}
