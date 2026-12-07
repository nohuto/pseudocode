/*
 * XREFs of ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAXI_N@Z
 *     ?AdjustDesktopScaleFactorForOverride@DpiInternal@@YAKKUtagSIZE@@PEBU_DPI_SCALE_FACTOR_COLLECTION@@HH@Z
 *     ?AvgXY@DpiInternal@@YAJUtagSIZE@@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DetermineViewDistance@@YA_NQEAXAEBUtagSIZE@@H1PEAI@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 *     ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentContentResolution@@YAJQEAXIPEAPEBUtagRECT@@PEAU1@PEAK@Z
 *     ?GetCurrentSourceResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetCurrentTargetResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@PEAE@Z
 *     ?GetPhysicalDisplaySizeOverride@@YAJPEAUtagSIZE@@@Z
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 *     ?HeuristicallyPickScaleFactorsForInternalEdidlessBdd@DpiInternal@@YAXUtagSIZE@@IPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPN__@@P6AJPEAXPEAU1@@ZPEAX@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPN__@@Q6AJPEAX0@Z1@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?ScaleOverrideTestHook@@YAXQEBGPEAK@Z
 *     ?TraceLogDpiInfo@@YAXPEAU_DPI_INFORMATION@@PEBGAEBU_LUID@@II@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiReadPnpRegistryValue
 *     DxgkLogInternalTriageEvent
 *     memset
 *     MonitorGetDpiInfoFromDescriptor
 */

__int64 __fastcall UpdateGdiInfoForVidPnSource(
        const struct _DXGDMM_INTERFACE *a1,
        _QWORD *a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        struct _GDIINFO *a6,
        D3DDDI_GAMMA_RAMP_RGB256x3x16 *a7)
{
  __int64 v9; // r15
  DXGPROCESS *Current; // rax
  struct _LUID *v11; // rdx
  bool IsRemoteConnection; // al
  char v13; // r11
  __int64 v14; // rcx
  char IsAdapterSessionized; // bl
  char v16; // r11
  __int64 (__fastcall *v17)(_QWORD *, UINT *, UCHAR *); // rax
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // r14
  int v21; // eax
  int v22; // eax
  __int64 v23; // rsi
  int CurrentContentResolution; // ebx
  _DWORD *v25; // rdi
  int Win32DpiValues; // eax
  __int64 v27; // rbx
  int v28; // ebx
  int v29; // eax
  int v30; // edi
  D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT v31; // edi
  int v32; // eax
  unsigned __int64 v33; // rdx
  unsigned int v34; // r14d
  int v35; // eax
  __int64 (__fastcall *v36)(_QWORD, _QWORD, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH *); // rax
  int v37; // eax
  __int64 v38; // rdx
  unsigned int v39; // ebx
  bool v40; // si
  int VideoOutputTechnology; // eax
  int v42; // edi
  int DpiInfoFromDescriptor; // eax
  int v44; // ecx
  D3DKMDT_VIDPN_PRESENT_PATH_SCALING Scaling; // edx
  LONG v46; // eax
  int v47; // r12d
  int v48; // r14d
  int v49; // esi
  int PreferredMonitorSourceModeOnTarget; // eax
  UINT RotationSupport; // edx
  UINT cx; // ecx
  DpiInternal *v53; // rsi
  D3DDDI_VIDEO_PRESENT_TARGET_ID VidPnTargetId; // eax
  int v55; // esi
  UINT v56; // ebx
  UINT v57; // r14d
  __int64 v58; // r12
  int v59; // edx
  int v60; // ecx
  int v61; // ecx
  int v62; // r8d
  unsigned int v63; // ecx
  int v64; // r8d
  unsigned int v65; // r9d
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v66; // r10d
  unsigned int v67; // r8d
  struct tagSIZE v68; // rdx
  bool v69; // si
  char v70; // cl
  D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *p_RotationSupport; // r9
  int v72; // ecx
  unsigned int v73; // eax
  unsigned __int8 v74; // al
  unsigned int v75; // r14d
  char v76; // r12
  int v77; // eax
  unsigned __int8 PreferredScaleFactorForMonitor; // al
  unsigned int v79; // ebx
  struct tagSIZE v80; // rdx
  struct tagSIZE v81; // rdx
  int v82; // eax
  int v83; // r8d
  __int64 v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rbx
  NTSTATUS v88; // esi
  unsigned int *v89; // r8
  __m128i v90; // xmm1
  int v91; // ecx
  int v92; // eax
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rax
  __int128 v94; // xmm1
  __int128 v95; // xmm0
  int CurrentProcessSessionId; // eax
  __int64 v98; // rdx
  __int64 v99; // rdx
  __int64 v100; // rbx
  __int64 v101; // rbx
  __int64 v102; // rbx
  int PhysicalDisplaySizeOverride; // eax
  struct tagSIZE v104; // rcx
  UINT v105; // eax
  int v106; // eax
  unsigned __int32 v107; // r8d
  unsigned int v108; // ecx
  unsigned __int32 v109; // eax
  bool v110; // zf
  bool v111; // zf
  __int64 v112; // r8
  __int64 v113; // rdi
  __int64 v114; // r14
  int v115; // edx
  int v116; // eax
  __int64 v117; // rdx
  int v118; // eax
  __int64 v119; // rcx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v120; // r9
  struct _D3DKMDT_2DREGION *v121; // [rsp+20h] [rbp-E0h]
  unsigned int v122; // [rsp+20h] [rbp-E0h]
  char v123; // [rsp+50h] [rbp-B0h]
  struct _D3DKMDT_2DREGION v124; // [rsp+54h] [rbp-ACh] BYREF
  bool v125; // [rsp+5Ch] [rbp-A4h]
  bool v126; // [rsp+5Dh] [rbp-A3h] BYREF
  int v127; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v128; // [rsp+64h] [rbp-9Ch]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY VidPnSourceId; // [rsp+68h] [rbp-98h] BYREF
  struct tagSIZE v130; // [rsp+70h] [rbp-90h] BYREF
  D3DKMDT_VIDPN_PRESENT_PATH_SCALING cy; // [rsp+78h] [rbp-88h]
  unsigned int v132; // [rsp+7Ch] [rbp-84h] BYREF
  struct _D3DKMDT_VIDPN_PRESENT_PATH v133; // [rsp+80h] [rbp-80h] BYREF
  __int128 v134; // [rsp+1E8h] [rbp+E8h]
  _OWORD v135[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _D3DKMDT_MONITOR_SOURCE_MODE v136; // [rsp+220h] [rbp+120h] BYREF
  __int64 v137; // [rsp+280h] [rbp+180h] BYREF
  int v138; // [rsp+288h] [rbp+188h]
  _OWORD v139[6]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v140[128]; // [rsp+2F0h] [rbp+1F0h] BYREF

  *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[140] = a6;
  v9 = a3;
  v133.GammaRamp.Data.pRgb256x3x16 = a7;
  *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[48] = a4;
  *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[28] = a3;
  Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  if ( !Current || (IsRemoteConnection = DXGPROCESS::IsRemoteConnection(Current), v13 = 1, !IsRemoteConnection) )
  {
    v13 = 0;
  }
  v123 = v13;
  v132 = 0;
  IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)a2, v11, &v132, 0LL);
  if ( v16 != IsAdapterSessionized )
  {
    WdLogSingleEntry1(1LL, 1648LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsRemote == IsAdapterSessionized",
      1648LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( IsAdapterSessionized )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v14);
    if ( v132 != CurrentProcessSessionId )
    {
      WdLogSingleEntry1(1LL, 1649LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!IsAdapterSessionized || (TargetSession == PsGetCurrentProcessSessionId())",
        1649LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  v17 = (__int64 (__fastcall *)(_QWORD *, UINT *, UCHAR *))*((_QWORD *)a1 + 6);
  *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[60] = 0LL;
  memset(&v133.VidPnTargetColorCoeffDynamicRanges.ThirdChannel, 0, 28);
  LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) = 0;
  *(_QWORD *)&v133.VisibleFromActiveBROffset.cy = 0LL;
  v18 = v17(a2, &v133.VisibleFromActiveBROffset.cy, &v133.CopyProtection.OEMCopyProtection[60]);
  v19 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, v18);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
      (__int64)a2,
      v19,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v19;
  }
  DXGDMM::AutoRelease<D3DKMDT_HVIDPN__ *,long (*)(void *,D3DKMDT_HVIDPN__ *),void *>::Own(
    (__int64)&v133.VidPnTargetColorCoeffDynamicRanges,
    *(__int64 *)&v133.VisibleFromActiveBROffset.cy,
    *((_QWORD *)a1 + 8),
    (__int64)a2);
  v20 = *(_QWORD *)&v133.VidPnTargetColorCoeffDynamicRanges.ThirdChannel;
  *(_QWORD *)&v133.ContentTransformation.ScalingSupport = 0LL;
  *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[36] = 0LL;
  v21 = (**(__int64 (__fastcall ***)(_QWORD, D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *, UCHAR *))&v133.CopyProtection.OEMCopyProtection[60])(
          *(_QWORD *)&v133.VidPnTargetColorCoeffDynamicRanges.ThirdChannel,
          &v133.ContentTransformation.ScalingSupport,
          &v133.CopyProtection.OEMCopyProtection[36]);
  v19 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry2(2LL, v20, v21);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire topology for VidPN 0x%I64x (status = 0x%I64x)",
      v20,
      v19,
      0LL,
      0LL,
      0LL);
    if ( LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) )
    {
      (*(void (__fastcall **)(_QWORD, __int64))&v133.Content)(*(_QWORD *)&v133.CopyProtection.APSTriggerBits, v20);
    }
    return (unsigned int)v19;
  }
  *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[124] = 0LL;
  v22 = (**(__int64 (__fastcall ***)(_QWORD, _QWORD, UCHAR *))&v133.CopyProtection.OEMCopyProtection[36])(
          *(_QWORD *)&v133.ContentTransformation.ScalingSupport,
          (unsigned int)v9,
          &v133.CopyProtection.OEMCopyProtection[124]);
  v23 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry3(2LL, v9, *(__int64 *)&v133.ContentTransformation.ScalingSupport, v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
      v9,
      *(__int64 *)&v133.ContentTransformation.ScalingSupport,
      v23,
      0LL,
      0LL);
    if ( LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) )
    {
      v98 = v20;
      goto LABEL_117;
    }
    return (unsigned int)v23;
  }
  else
  {
    *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[116] = 0LL;
    v132 = 0;
    *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[12] = 0LL;
    CurrentContentResolution = GetCurrentContentResolution(
                                 (DXGADAPTER *)a2,
                                 v9,
                                 (const struct tagRECT **)&v133.CopyProtection.OEMCopyProtection[116],
                                 (struct tagRECT *)&v133.CopyProtection.OEMCopyProtection[12],
                                 &v132);
    if ( CurrentContentResolution < 0 )
    {
      if ( LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) )
      {
        v99 = v20;
LABEL_121:
        (*(void (__fastcall **)(_QWORD, __int64))&v133.Content)(*(_QWORD *)&v133.CopyProtection.APSTriggerBits, v99);
      }
      return (unsigned int)CurrentContentResolution;
    }
    else
    {
      v25 = *(_DWORD **)&v133.CopyProtection.OEMCopyProtection[116];
      if ( !*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[116] )
      {
        WdLogSingleEntry1(1LL, 1706LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContentRect != NULL", 1706LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( v25[2] - *v25 <= 0 || v25[3] - v25[1] <= 0 )
      {
        WdLogSingleEntry1(1LL, 1709LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pContentRect->right - pContentRect->left > 0) && (pContentRect->bottom - pContentRect->top > 0)",
          1709LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v133.ImportanceOrdinal = D3DKMDT_VPPI_UNINITIALIZED;
      memset(v135, 0, sizeof(v135));
      Win32DpiValues = QueryWin32DpiValues(
                         (unsigned int *)&v133.ImportanceOrdinal,
                         (struct _DPI_SCALE_FACTOR_COLLECTION *)v135);
      v27 = Win32DpiValues;
      if ( Win32DpiValues < 0 )
      {
        WdLogSingleEntry1(1LL, 1715LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(ntStatus)", 1715LL, 0LL, 0LL, 0LL, 0LL);
        WdLogSingleEntry1(2LL, v27);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Could not retrieve Win8StyleOverride and/or ScaleFactorCollection from Win32. (0x%I64x)",
          v27,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v28 = 0;
      *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[56] = 0;
      memset(&v133.CopyProtection.OEMCopyProtection[164], 0, 0x5CuLL);
      if ( *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[124] > 1uLL || (v29 = 0, v132 > 1) )
      {
        v29 = 1;
      }
      if ( *v25 || (v110 = v25[1] == 0, v30 = 32, !v110) )
      {
        v30 = 0;
      }
      v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v29 | v30);
      v32 = dword_1C01403E4;
      v33 = 0LL;
      v133.CopyProtection.CopyProtectionSupport = v31;
      if ( *(unsigned int *)&v31 >= 0x20 )
      {
        v32 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[48];
      }
      dword_1C01403E4 = v32;
      *(_QWORD *)&v133.VisibleFromActiveBROffset.cy = 0LL;
      v134 = *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[228];
      if ( *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[124] )
      {
        v34 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[28];
        *(_OWORD *)&v133.GammaRamp.Type = *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[180];
        while ( 1 )
        {
          v124.cx = -1;
          v125 = 0;
          v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, struct _D3DKMDT_2DREGION *))(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[36] + 8LL))(
                  *(_QWORD *)&v133.ContentTransformation.ScalingSupport,
                  v34,
                  v33,
                  &v124);
          v23 = v35;
          if ( v35 < 0 )
          {
            v112 = v34;
            v113 = v34;
            v114 = *(_QWORD *)&v133.VisibleFromActiveBROffset.cy;
            WdLogSingleEntry3(2LL, *(__int64 *)&v133.VisibleFromActiveBROffset.cy, v112, v35);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to enumerate target of %I64d'th path originating from source 0x%I64x (status = 0x%I64x)",
              v114,
              v113,
              v23,
              0LL,
              0LL);
            v111 = LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) == 0;
LABEL_186:
            if ( v111 )
            {
              return (unsigned int)v23;
            }
            v98 = *(_QWORD *)&v133.VidPnTargetColorCoeffDynamicRanges.ThirdChannel;
LABEL_117:
            (*(void (__fastcall **)(_QWORD, __int64))&v133.Content)(*(_QWORD *)&v133.CopyProtection.APSTriggerBits, v98);
            return (unsigned int)v23;
          }
          *(_QWORD *)&v133.VidPnSourceId = 0LL;
          v36 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH *))(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[36] + 24LL);
          memset(&v133.CopyProtection.OEMCopyProtection[84], 0, 28);
          v133.CopyProtection.OEMCopyProtection[76] = 0;
          v37 = v36(*(_QWORD *)&v133.ContentTransformation.ScalingSupport, v34, v124.cx, &v133);
          v23 = v37;
          if ( v37 < 0 )
          {
            WdLogSingleEntry3(2LL, v34, v124.cx, v37);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to acquire info of path (0x%I64x, 0x%I64x) (status = 0x%I64x)",
              v34,
              v124.cx,
              v23,
              0LL,
              0LL);
            v111 = LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) == 0;
            goto LABEL_186;
          }
          v38 = *(_QWORD *)&v133.VidPnSourceId;
          if ( !*(_QWORD *)&v133.VidPnSourceId )
          {
            WdLogSingleEntry1(1LL, 1779LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pVidPnPresentPathInfo != NULL",
              1779LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v38 = *(_QWORD *)&v133.VidPnSourceId;
          }
          DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
            (__int64)&v133.CopyProtection.OEMCopyProtection[76],
            v38,
            *(_QWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[36] + 32LL),
            *(__int64 *)&v133.ContentTransformation.ScalingSupport);
          v128 = D3DKMDT_VPPR_GET_OFFSET_ROTATION(*(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84]
                                                            + 20LL));
          BYTE2(v124.cy) = 0;
          v39 = v128;
          VidPnSourceId = D3DKMDT_VOT_UNINITIALIZED;
          v40 = 0;
          VideoOutputTechnology = DmmGetVideoOutputTechnology(a2, v124.cx, &VidPnSourceId, 0LL);
          if ( VideoOutputTechnology < 0 )
          {
            v100 = VideoOutputTechnology;
            WdLogSingleEntry3(2LL, (__int64)a2, v124.cx, VideoOutputTechnology);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to get video output technology from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
              (__int64)a2,
              v124.cx,
              v100,
              0LL,
              0LL);
            v39 = v128;
          }
          else
          {
            v40 = IsInternalVideoOutput(VidPnSourceId);
            BYTE2(v124.cy) = v40;
          }
          *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[132] = v40;
          v130 = 0LL;
          *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[52] = 0;
          BYTE1(v124.cy) = 0;
          v126 = 0;
          v137 = 0LL;
          v138 = 0;
          *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[44] = 0;
          v133.ContentTransformation.Scaling = D3DKMDT_VPPS_UNINITIALIZED;
          v42 = (*(_BYTE *)&v31 ^ (unsigned __int8)(*(_BYTE *)&v31 | (4 * v40))) & 4 ^ *(_DWORD *)&v31;
          DpiInfoFromDescriptor = MonitorGetDpiInfoFromDescriptor(
                                    (__int64)a2,
                                    v124.cx,
                                    (struct DISPLAY_PREFERRED_MODE_INFO *)&v137,
                                    (unsigned int *)&v133.CopyProtection.OEMCopyProtection[44],
                                    (unsigned int *)&v133.ContentTransformation,
                                    (bool *)&v124.cy + 1,
                                    &v126);
          if ( DpiInfoFromDescriptor < 0 )
          {
            break;
          }
          if ( !BYTE1(v124.cy) )
          {
            v101 = DpiInfoFromDescriptor;
            WdLogSingleEntry3(2LL, (__int64)a2, v124.cx, DpiInfoFromDescriptor);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to get preferred mode from monitor EDID or DisplayID on adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
              (__int64)a2,
              v124.cx,
              v101,
              0LL,
              0LL);
            v39 = v128;
          }
          v44 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[44];
          Scaling = v133.ContentTransformation.Scaling;
          v127 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[44];
          v130.cx = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[44];
          cy = v133.ContentTransformation.Scaling;
          v130.cy = v133.ContentTransformation.Scaling;
          if ( ((v39 - 2) & 0xFFFFFFFD) == 0 )
          {
            Scaling = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[44];
            cy = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[44];
            v130.cy = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[44];
            v44 = v133.ContentTransformation.Scaling;
            v127 = v133.ContentTransformation.Scaling;
            v130.cx = v133.ContentTransformation.Scaling;
          }
          if ( !v44 || Scaling == D3DKMDT_VPPS_UNINITIALIZED )
          {
            goto LABEL_37;
          }
          if ( v44 * Scaling <= 16000 && !v40 )
          {
            v42 |= 0x40u;
            *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[52] = 1;
LABEL_37:
            v46 = 0;
            v44 = 0;
            v130.cy = 0;
            v130.cx = 0;
LABEL_38:
            cy = v46;
            v127 = v44;
          }
          if ( !v44 )
          {
            v125 = (*((_BYTE *)a2 + 436) & 0x20) != 0;
          }
          v47 = HIDWORD(v137);
          v48 = v137;
          *(_QWORD *)&v133.ContentTransformation.RotationSupport = 0LL;
          v49 = HIDWORD(v137);
          *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[68] = v137;
          memset(&v136, 0, sizeof(v136));
          LOBYTE(v124.cy) = 0;
          PreferredMonitorSourceModeOnTarget = DmmGetPreferredMonitorSourceModeOnTarget(
                                                 (DXGADAPTER *)a2,
                                                 v124.cx,
                                                 &v136);
          if ( PreferredMonitorSourceModeOnTarget < 0 )
          {
            v102 = PreferredMonitorSourceModeOnTarget;
            WdLogSingleEntry3(2LL, (__int64)a2, v124.cx, PreferredMonitorSourceModeOnTarget);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to get preferred monitor source mode from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
              (__int64)a2,
              v124.cx,
              v102,
              0LL,
              0LL);
            cx = v133.VisibleFromActiveTLOffset.cx;
            RotationSupport = (UINT)v133.ContentTransformation.RotationSupport;
            v39 = v128;
          }
          else
          {
            RotationSupport = v136.VideoSignalInfo.ActiveSize.cx;
            cx = v136.VideoSignalInfo.ActiveSize.cy;
            v133.ContentTransformation.RotationSupport = (D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT)v136.VideoSignalInfo.ActiveSize.cx;
            v133.VisibleFromActiveTLOffset.cx = v136.VideoSignalInfo.ActiveSize.cy;
            LOBYTE(v124.cy) = 1;
          }
          if ( ((v39 - 2) & 0xFFFFFFFD) == 0
            && (*(_DWORD *)&v133.CopyProtection.OEMCopyProtection[72] = v48,
                v47 = v48,
                *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[68] = v49,
                v48 = v49,
                v39 == 2)
            || v39 == 4 )
          {
            v133.ContentTransformation.RotationSupport = (D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT)cx;
            v133.VisibleFromActiveTLOffset.cx = RotationSupport;
          }
          v53 = *(DpiInternal **)&v133.VidPnTargetColorCoeffDynamicRanges.ThirdChannel;
          *(_QWORD *)&v133.VisibleFromActiveTLOffset.cy = 0LL;
          CurrentContentResolution = DpiInternal::GetCurrentSourceResolution(
                                       *(DpiInternal **)&v133.VidPnTargetColorCoeffDynamicRanges.ThirdChannel,
                                       *(struct D3DKMDT_HVIDPN__ *const *)&v133.CopyProtection.OEMCopyProtection[60],
                                       *(const struct _DXGDMM_VIDPN_INTERFACE **)&v133.CopyProtection.OEMCopyProtection[84],
                                       (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v133.VisibleFromActiveTLOffset.cy);
          if ( CurrentContentResolution < 0 )
          {
            if ( v133.CopyProtection.OEMCopyProtection[76] )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))&v133.CopyProtection.OEMCopyProtection[92])(
                *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[100],
                *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84]);
            }
            v110 = LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) == 0;
            goto LABEL_182;
          }
          *(_QWORD *)&v133.VidPnSourceId = 0LL;
          HIBYTE(v124.cy) = 0;
          CurrentContentResolution = DpiInternal::GetCurrentTargetResolution(
                                       v53,
                                       *(struct D3DKMDT_HVIDPN__ *const *)&v133.CopyProtection.OEMCopyProtection[60],
                                       *(const struct _DXGDMM_VIDPN_INTERFACE **)&v133.CopyProtection.OEMCopyProtection[84],
                                       &v133,
                                       (struct _D3DKMDT_2DREGION *)((char *)&v124.cy + 3));
          if ( CurrentContentResolution < 0 )
          {
            if ( v133.CopyProtection.OEMCopyProtection[76] )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))&v133.CopyProtection.OEMCopyProtection[92])(
                *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[100],
                *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84]);
            }
            v110 = LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) == 0;
LABEL_182:
            if ( v110 )
            {
              return (unsigned int)CurrentContentResolution;
            }
            v99 = (__int64)v53;
            goto LABEL_121;
          }
          VidPnTargetId = v133.VidPnTargetId;
          if ( ((v128 - 2) & 0xFFFFFFFD) != 0 )
          {
            VidPnSourceId = v133.VidPnTargetId;
            VidPnTargetId = v133.VidPnSourceId;
          }
          else
          {
            VidPnSourceId = v133.VidPnSourceId;
          }
          v128 = VidPnTargetId;
          if ( *((_DWORD *)a2 + 108) == 4 )
          {
            *(_QWORD *)&v133.VidPnSourceId = 0LL;
            PhysicalDisplaySizeOverride = GetPhysicalDisplaySizeOverride((struct tagSIZE *)&v133);
            v104 = v130;
            if ( PhysicalDisplaySizeOverride >= 0 )
            {
              v104 = *(struct tagSIZE *)&v133.VidPnSourceId;
            }
            v130 = v104;
            v55 = v104.cx;
            cy = v104.cy;
          }
          else
          {
            v55 = v127;
          }
          if ( (v42 & 1) != 0 && v132 <= 1 && v48 && v47 )
          {
            v56 = v133.VisibleFromActiveBROffset.cx;
            if ( HIBYTE(v124.cy) )
            {
              v56 = v133.VisibleFromActiveBROffset.cx >> 1;
            }
            v105 = 2 * v48;
            v57 = v133.VisibleFromActiveTLOffset.cy;
            if ( v133.VisibleFromActiveTLOffset.cy >= v105 || (v106 = 0, v56 >= 2 * v47) )
            {
              v106 = 2;
            }
            v42 ^= (v42 ^ (v42 | v106)) & 2;
            if ( HIBYTE(v124.cy) )
            {
              v56 *= 2;
            }
          }
          else
          {
            v56 = v133.VisibleFromActiveBROffset.cx;
            v57 = v133.VisibleFromActiveTLOffset.cy;
          }
          memset(v139, 0, sizeof(v139));
          v58 = *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84];
          DWORD1(v139[5]) = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[48];
          v59 = *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84] + 20LL);
          if ( v59 >= 5 )
          {
            if ( v59 > 16 )
            {
              goto LABEL_56;
            }
            v59 = (v59 - 1) % 4 + 1;
          }
          if ( v59 != 2 && v59 != 4 )
          {
LABEL_56:
            v60 = 0;
            goto LABEL_57;
          }
          v60 = 128;
LABEL_57:
          v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v60 | v42 & 0xFFFFFF7F);
          v133.CopyProtection.CopyProtectionSupport = v31;
          v61 = *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[116] + 8LL)
              - **(_DWORD **)&v133.CopyProtection.OEMCopyProtection[116];
          LODWORD(v139[2]) = v61;
          v62 = *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[116] + 12LL)
              - *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[116] + 4LL);
          DWORD1(v139[2]) = v62;
          if ( ((v59 - 2) & 0xFFFFFFFD) == 0 )
          {
            *(_QWORD *)&v139[2] = __PAIR64__(v61, v62);
          }
          switch ( *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84] + 12LL) )
          {
            case 1:
            case 2:
              goto LABEL_60;
            case 3:
              v65 = v128;
              v66 = VidPnSourceId;
              v63 = v128
                  * (*(_DWORD *)&v133.CopyProtection.OEMCopyProtection[20]
                   - *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[12])
                  / v57;
              v109 = VidPnSourceId
                   * (*(_DWORD *)&v133.CopyProtection.OEMCopyProtection[24]
                    - *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[16]);
LABEL_163:
              v64 = v109 / v56;
              goto LABEL_61;
            case 4:
              v66 = VidPnSourceId;
              v65 = v128;
              if ( v56 * v128 <= v57 * VidPnSourceId )
              {
                v108 = v128;
                v107 = v56 * v128 / v57;
              }
              else
              {
                v107 = VidPnSourceId;
                v108 = v57 * VidPnSourceId / v56;
              }
              v63 = v108
                  * (*(_DWORD *)&v133.CopyProtection.OEMCopyProtection[20]
                   - *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[12])
                  / v57;
              v109 = v107
                   * (*(_DWORD *)&v133.CopyProtection.OEMCopyProtection[24]
                    - *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[16]);
              goto LABEL_163;
            case 5:
              goto LABEL_157;
          }
          if ( *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84] + 12LL) != 255 )
          {
            WdLogSingleEntry1(1LL, *(int *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84] + 12LL));
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Invalid scaling %I64d",
              *(int *)(v58 + 12),
              0LL,
              0LL,
              0LL,
              0LL);
LABEL_157:
            v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v31 | 0x100);
            v133.CopyProtection.CopyProtectionSupport = v31;
          }
LABEL_60:
          v63 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[20]
              - *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[12];
          v64 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[24]
              - *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[16];
          v65 = v128;
          v66 = VidPnSourceId;
LABEL_61:
          v67 = cy * v64;
          DWORD2(v139[1]) = v55 * v63 / v65;
          v68 = (struct tagSIZE)(v67 % v66);
          HIDWORD(v139[1]) = v67 / v66;
          if ( (*(_BYTE *)&v31 & 2) != 0 || (LOBYTE(v68.cx) = 0, !LOBYTE(v124.cy)) )
          {
            LOBYTE(v68.cx) = 1;
          }
          v69 = v125;
          if ( v125 || *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[52] || !v126 )
          {
            goto LABEL_165;
          }
          v70 = v124.cy;
          if ( LOBYTE(v68.cx) )
          {
            v70 = BYTE1(v124.cy);
          }
          if ( !v70 )
          {
LABEL_165:
            LODWORD(v139[4]) = 0;
          }
          else
          {
            p_RotationSupport = &v133.ContentTransformation.RotationSupport;
            if ( LOBYTE(v68.cx) )
            {
              p_RotationSupport = (D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *)&v133.CopyProtection.OEMCopyProtection[68];
            }
            v72 = 16
                * (unsigned __int8)DetermineViewDistance(
                                     a2,
                                     &v130,
                                     *(int *)&v133.CopyProtection.OEMCopyProtection[132],
                                     (const struct tagSIZE *)p_RotationSupport,
                                     (unsigned int *)&v139[4]);
            v73 = *(_DWORD *)&v31 & 0xFFFFFFEF;
            v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v31 & 0xFFFFFFEF | v72);
            v133.CopyProtection.CopyProtectionSupport = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v73 | v72);
            if ( !LODWORD(v139[4]) )
            {
              WdLogSingleEntry1(1LL, 2047LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"CurrentDpiInfo.ViewDistTenthsOfInch != 0",
                2047LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          v74 = v123;
          v75 = 0;
          v127 = 0;
          if ( v123 && v133.ImportanceOrdinal )
          {
            v76 = BYTE2(v124.cy);
          }
          else
          {
            v76 = BYTE2(v124.cy);
            if ( BYTE2(v124.cy)
              && (int)DpiReadPnpRegistryValue(a2[27], L"PreferredScaleFactor", (char *)&v127, 4u, 2) >= 0 )
            {
              v75 = v127;
              v77 = 4096;
            }
            else
            {
              v127 = 0;
              v77 = 0;
            }
            v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v77 | *(_DWORD *)&v31 & 0xFFFFEFFF);
            v133.CopyProtection.CopyProtectionSupport = v31;
            if ( (*(_WORD *)&v31 & 0x1000) == 0 )
            {
              PreferredScaleFactorForMonitor = DpiInternal::GetPreferredScaleFactorForMonitor(
                                                 (DpiInternal *)a2,
                                                 (void *const)v124.cx,
                                                 (*(unsigned int *)&v31 >> 5) & 1,
                                                 &v127);
              v75 = v127;
              v79 = *(_DWORD *)&v31 & 0xFFFFF7FF;
              v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v31 & 0xFFFFF7FF | (PreferredScaleFactorForMonitor << 11));
              v133.CopyProtection.CopyProtectionSupport = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v79 | (PreferredScaleFactorForMonitor << 11));
            }
            v74 = v123;
          }
          if ( v69 && v76 && !v75 )
          {
            DpiInternal::HeuristicallyPickScaleFactorsForInternalEdidlessBdd(
              *(DpiInternal **)&v139[2],
              v68,
              (__int64)v135,
              (const struct _DPI_SCALE_FACTOR_COLLECTION *)v139);
            LODWORD(v121) = 0;
            DpiInternal::FillOverridesAndAdjustedScaleFactor(
              (DpiInternal *)(unsigned int)v133.ImportanceOrdinal,
              0,
              (int *)v135,
              (const struct _DPI_SCALE_FACTOR_COLLECTION *)v139,
              (struct _DPI_INFORMATION *)v121);
            v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v31 | 0x400);
            v133.CopyProtection.CopyProtectionSupport = v31;
          }
          else
          {
            LODWORD(v121) = v133.ImportanceOrdinal;
            FillDpiInfo(
              (const struct tagSIZE *)&v139[1] + 1,
              (struct tagSIZE *)&v139[2],
              (struct tagSIZE *)v135,
              v139[4],
              (DpiInternal *)v121,
              v75,
              v74,
              (struct _DPI_INFORMATION *)v139);
          }
          if ( HIDWORD(v139[5]) )
          {
            WdLogSingleEntry1(1LL, 2093LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"CurrentDpiInfo.FlagsUnion.AllFlags == 0",
              2093LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          HIDWORD(v139[5]) = v31;
          if ( v76
            || (*(_BYTE *)&v31 & 4) == 0
            && (DpiInternal::AvgXY(*(DpiInternal **)&v133.CopyProtection.OEMCopyProtection[220], v80),
                v82 = DpiInternal::AvgXY(*((DpiInternal **)&v139[3] + 1), v81),
                v83 <= v82) )
          {
            *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[164] = v139[0];
            *(_OWORD *)&v133.GammaRamp.Type = v139[1];
            *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[196] = v139[2];
            v134 = v139[4];
            *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[244] = v139[5];
            v31 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)HIDWORD(v139[5]);
            *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[212] = v139[3];
          }
          memset(v140, 0, sizeof(v140));
          v84 = v124.cx;
          v86 = WdLogNewEntry5_WdTrace(v85);
          *(_QWORD *)(v86 + 24) = v84;
          *(_QWORD *)(v86 + 32) = a2;
          if ( (_DWORD)v84 == -1 )
          {
            v88 = STATUS_INVALID_PARAMETER;
            goto LABEL_175;
          }
          MONITOR_MGR::AcquireMonitorShared(
            (struct DXGMONITOR **)&v133.CopyProtection.OEMCopyProtection[148],
            (__int64)a2,
            v84);
          v87 = *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[148];
          if ( !*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[148] )
          {
            WdLogSingleEntry1(2LL, -1073741632LL);
            RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v133.CopyProtection.OEMCopyProtection[148]);
            v88 = STATUS_DEVICE_DOES_NOT_EXIST;
LABEL_175:
            WdLogSingleEntry3(2LL, (__int64)a2, v124.cx, v88);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetMonitorDeviceInterfaceName failed for adapter: 0x%I64x, target: 0x%I64x, with status: 0x%I64x",
              (__int64)a2,
              v124.cx,
              v88,
              0LL,
              0LL);
            v140[0] = 0;
            goto LABEL_93;
          }
          v88 = RtlStringCchCopyUnicodeString(
                  (char *)v140,
                  128LL,
                  (const struct _UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[148]
                                                             + 200LL)
                                                 + 48LL));
          if ( v88 >= 0 )
          {
            v140[1] = 92;
          }
          ExReleaseResourceLite((PERESOURCE)(v87 + 24));
          KeLeaveCriticalRegion();
          if ( v88 < 0 )
          {
            goto LABEL_175;
          }
          ScaleOverrideTestHook(
            (DpiInternal *)v140,
            (unsigned __int16 *)&v133.CopyProtection.OEMCopyProtection[56],
            v89);
LABEL_93:
          v122 = v75;
          v34 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[28];
          TraceLogDpiInfo(
            (struct _DPI_INFORMATION *)v139,
            v140,
            (const struct _LUID *)((char *)a2 + 404),
            *(unsigned int *)&v133.CopyProtection.OEMCopyProtection[28],
            v122);
          LogScaleFactor(
            *(struct _LUID *)((char *)a2 + 404),
            v34,
            v133.ImportanceOrdinal,
            (struct _DPI_INFORMATION *)v139);
          if ( v133.CopyProtection.OEMCopyProtection[76] )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))&v133.CopyProtection.OEMCopyProtection[92])(
              *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[100],
              *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[84]);
          }
          v33 = *(_QWORD *)&v133.VisibleFromActiveBROffset.cy + 1LL;
          *(_QWORD *)&v133.VisibleFromActiveBROffset.cy = v33;
          if ( v33 >= *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[124] )
          {
            v28 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[56];
            v90 = *(__m128i *)&v133.GammaRamp.Type;
            v20 = *(_QWORD *)&v133.VidPnTargetColorCoeffDynamicRanges.ThirdChannel;
            goto LABEL_97;
          }
        }
        v42 |= 8u;
        *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[196] = *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[140]
                                                                           + 16LL);
        v44 = v130.cx;
        *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[200] = *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[140]
                                                                           + 20LL);
        v46 = v130.cy;
        goto LABEL_38;
      }
      v90 = *(__m128i *)&v133.CopyProtection.OEMCopyProtection[180];
      *(_OWORD *)&v133.GammaRamp.Type = *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[180];
LABEL_97:
      v91 = _mm_cvtsi128_si32(_mm_srli_si128(v90, 8));
      if ( v91 )
      {
        v115 = _mm_cvtsi128_si32(_mm_srli_si128(v90, 12));
        if ( v115 )
        {
          if ( *(_BYTE *)&v31 >= 0 )
          {
            v118 = 1000 * v91;
            v119 = *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[140];
            *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[140] + 8LL) = v118;
            *(_DWORD *)(v119 + 12) = 1000 * v115;
          }
          else
          {
            v116 = 1000 * v115;
            v117 = *(_QWORD *)&v133.CopyProtection.OEMCopyProtection[140];
            *(_DWORD *)(*(_QWORD *)&v133.CopyProtection.OEMCopyProtection[140] + 8LL) = v116;
            *(_DWORD *)(v117 + 12) = 1000 * v91;
          }
        }
      }
      if ( (*(_BYTE *)&v31 & 2) == 0
        || (v120 = (const struct _DPI_SCALE_FACTOR_COLLECTION *)(unsigned int)_mm_cvtsi128_si32(
                                                                                _mm_srli_si128(
                                                                                  _mm_load_si128((const __m128i *)&v133.CopyProtection.OEMCopyProtection[244]),
                                                                                  4)),
            (_DWORD)v120 == 1234568) )
      {
        v92 = *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[172];
      }
      else
      {
        v92 = DpiInternal::AdjustDesktopScaleFactorForOverride(
                (DpiInternal *)0x64,
                *(__int64 *)&v133.CopyProtection.OEMCopyProtection[196],
                (struct tagSIZE)v135,
                v120,
                0);
        *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[172] = v92;
      }
      if ( v28 )
      {
        v92 = v28;
        *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[172] = v28;
        *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[248] = 1234567;
      }
      if ( !v92 )
      {
        WdLogSingleEntry1(1LL, 2161LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"DpiInfo.DesktopScaleFactor != DESKTOP_SCALE_INVALID",
          2161LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      pRgb256x3x16 = v133.GammaRamp.Data.pRgb256x3x16;
      v94 = *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[212];
      *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[164] = 100;
      *(_DWORD *)&v133.CopyProtection.OEMCopyProtection[168] = 100;
      *(_OWORD *)v133.GammaRamp.Data.pRgb256x3x16 = *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[164];
      *(_OWORD *)&pRgb256x3x16->Red[8] = *(_OWORD *)&v133.GammaRamp.Type;
      *(_OWORD *)&pRgb256x3x16->Red[16] = *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[196];
      v95 = v134;
      *(_OWORD *)&pRgb256x3x16->Red[24] = v94;
      *(_OWORD *)&pRgb256x3x16->Red[32] = v95;
      *(_OWORD *)&pRgb256x3x16->Red[40] = *(_OWORD *)&v133.CopyProtection.OEMCopyProtection[244];
      if ( LOBYTE(v133.VidPnTargetColorCoeffDynamicRanges.FirstChannel) )
      {
        (*(void (__fastcall **)(_QWORD, __int64))&v133.Content)(*(_QWORD *)&v133.CopyProtection.APSTriggerBits, v20);
      }
      return 0LL;
    }
  }
}
