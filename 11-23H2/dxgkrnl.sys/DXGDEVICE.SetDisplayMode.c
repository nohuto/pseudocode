/*
 * XREFs of ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkSetDisplayMode
 * Callees:
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?NeedCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPN__@@P6AJPEAXPEAU1@@ZPEAX@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPN__@@Q6AJPEAX0@Z1@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 *     DxgkQueryDmmInterface
 *     DxgkStatusChangeNotify
 *     Feature_DWMHdrPixelFormatEnforced__private_ReportDeviceUsage
 *     memset
 */

__int64 __fastcall DXGDEVICE::SetDisplayMode(
        DXGDEVICE *this,
        const struct DXGALLOCATION *a2,
        __int64 a3,
        enum _D3DDDI_ROTATION a4,
        struct _D3DKMT_SETDISPLAYMODE_FLAGS a5,
        unsigned int *a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v9; // edi
  __int64 v10; // r15
  __int64 v11; // r12
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int128 v13; // xmm0
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // r9
  __int64 Height; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  enum _D3DDDIFORMAT Format; // eax
  char v26; // di
  int v27; // r8d
  struct DXGPROCESS *Current; // rbx
  int PreferredHdrPixelFormat; // eax
  __int64 v30; // rax
  const struct _DXGK_DISPLAYMODE_INFO *v31; // rbx
  __int64 v32; // rdx
  int v33; // r8d
  int v34; // eax
  unsigned int v35; // ecx
  int v36; // eax
  __int64 v37; // rbx
  unsigned int updated; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v42; // r9d
  struct _DXGDMM_INTERFACE *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdi
  int v47; // eax
  struct DXGGLOBAL *Global; // rax
  int v49; // r8d
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  int v53; // eax
  __int64 v54; // r8
  __int64 v55; // rbx
  unsigned __int8 v57; // [rsp+20h] [rbp-E0h]
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v58; // [rsp+50h] [rbp-B0h]
  _BYTE v59[4]; // [rsp+54h] [rbp-ACh] BYREF
  struct _DXGDMM_INTERFACE *v60; // [rsp+58h] [rbp-A8h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v61; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v62[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h]
  void (__fastcall *v64)(__int64, __int64); // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  int v66; // [rsp+B0h] [rbp-50h]
  enum _D3DDDI_ROTATION v67; // [rsp+B8h] [rbp-48h]
  struct D3DKMDT_HVIDPN__ *v68; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-38h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v70; // [rsp+D0h] [rbp-30h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v71; // [rsp+D8h] [rbp-28h]
  struct DXGPROCESS *v72; // [rsp+E0h] [rbp-20h]
  _QWORD v73[3]; // [rsp+E8h] [rbp-18h] BYREF
  enum _D3DDDIFORMAT v74[4]; // [rsp+100h] [rbp+0h] BYREF
  _D3DDDI_RATIONAL v75[2]; // [rsp+110h] [rbp+10h] BYREF
  __m256i v76; // [rsp+120h] [rbp+20h] BYREF
  __int128 v77; // [rsp+140h] [rbp+40h]
  _DWORD v78[68]; // [rsp+150h] [rbp+50h] BYREF
  __int64 retaddr; // [rsp+2B8h] [rbp+1B8h]

  v71 = a7;
  v69 = retaddr;
  v9 = (int)a3;
  v67 = a4;
  v58 = (int)a3;
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(&v69, 6LL, a3);
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 6970LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      6970LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = *((_QWORD *)this + 235);
  v11 = (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF;
  if ( !v10 || !*(_QWORD *)(v10 + 2920) || !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 235)) )
  {
    WdLogSingleEntry1(1LL, 6978LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && pDisplayAdapter->IsDisplayAdapter() && pDisplayAdapter->IsCoreResourceExclusiveOwner()",
      6978LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v10 + 2920), v11);
  *(_OWORD *)v74 = *(_OWORD *)DisplayModeInfo;
  *(_OWORD *)&v75[0].Numerator = *((_OWORD *)DisplayModeInfo + 1);
  v76 = *(__m256i *)((_BYTE *)DisplayModeInfo + 1);
  v13 = *((_OWORD *)DisplayModeInfo + 4);
  v61.Rotation = -1;
  v14 = *((_QWORD *)a2 + 6);
  v77 = v13;
  v61.Flags.Value = 1;
  memset(&v61.Width, 0, 32);
  v15 = *(void **)(v14 + 16);
  v16 = *((_QWORD *)this + 2);
  v61.hAllocation = v15;
  v18 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*(_QWORD *)(v16 + 16) + 2928LL), &v61, v17);
  v19 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry5(2LL, v18, (__int64)this, *((unsigned int *)a2 + 4), (__int64)a2, (unsigned int)v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x",
      v19,
      (__int64)this,
      *((unsigned int *)a2 + 4),
      (__int64)a2,
      (unsigned int)v11);
    goto LABEL_34;
  }
  Height = v61.Height;
  if ( *(_QWORD *)&v61.Width != *(_QWORD *)v74 )
  {
    WdLogSingleEntry5(3LL, (__int64)a2, v61.Width, v61.Height, (unsigned int)v74[0], (unsigned int)v74[1]);
    goto LABEL_13;
  }
  if ( v61.Rotation != -1 && v61.Rotation != v75[1].Denominator )
  {
    WdLogSingleEntry3(3LL, (__int64)a2, v61.Rotation, (int)v75[1].Denominator);
LABEL_13:
    LODWORD(v19) = -1071775739;
    goto LABEL_34;
  }
  v22 = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 12;
  LOBYTE(v22) = ((unsigned __int32)v76.m256i_i32[2] >> 4) ^ v22;
  if ( (v22 & 1) == 0 && v61.PrivateDriverFormatAttribute != v76.m256i_i32[5] )
  {
    v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v22);
    LODWORD(v19) = -1071774891;
    v23[3] = a2;
    v23[4] = v61.PrivateDriverFormatAttribute;
    v23[5] = v76.m256i_u32[5];
    *a6 = v61.PrivateDriverFormatAttribute;
    goto LABEL_34;
  }
  *(__int64 *)((char *)&v76.m256i_i64[1] + 4) = (__int64)v61.MultisampleMethod;
  v24 = 21LL;
  Format = v61.Format;
  v74[2] = v61.Format;
  if ( !*(_QWORD *)(v10 + 2928) )
  {
    if ( v61.Format == D3DDDIFMT_X8R8G8B8 )
    {
      Format = D3DDDIFMT_A8R8G8B8;
    }
    v74[2] = Format;
  }
  if ( !v61.RefreshRate.Denominator )
  {
    WdLogSingleEntry1(2LL, v61.RefreshRate.Numerator);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The miniport driver returned invalid refresh rate with denominator being 0; numerator is 0x%I64x",
      v61.RefreshRate.Numerator,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v19) = -1073741811;
    goto LABEL_34;
  }
  if ( v61.RefreshRate.Numerator == 64
    && v61.RefreshRate.Denominator == 1
    && v75[0].Numerator == -2
    && v75[0].Denominator == -2 )
  {
    v61.RefreshRate.Numerator = -2;
    v61.RefreshRate.Denominator = -2;
  }
  v26 = *(_BYTE *)&a5 & 1;
  if ( (*(_BYTE *)&a5 & 1) == 0 )
  {
LABEL_37:
    Current = DXGPROCESS::GetCurrent(v24, Height);
    v72 = Current;
    Feature_DWMHdrPixelFormatEnforced__private_ReportDeviceUsage();
    if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304537) )
    {
      if ( v26 )
      {
        if ( Current )
        {
          if ( (*((_DWORD *)Current + 106) & 4) != 0 )
          {
            PreferredHdrPixelFormat = ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(*(_QWORD *)(v10 + 2920));
            if ( !BmlPixelFormatMatchHdrPixelFormat(v61.Format, SHIDWORD(v77), PreferredHdrPixelFormat != 1) )
            {
              WdLogSingleEntry3(3LL, (__int64)a2, v61.Format, SHIDWORD(v77));
              goto LABEL_32;
            }
          }
        }
      }
    }
    v75[0] = v61.RefreshRate;
    v74[3] = DmmMapVSyncFromRationalToInteger(&v61.RefreshRate, v58, 0LL);
    v30 = *((_QWORD *)a2 + 6);
    v75[1].Numerator = v58;
    v76.m256i_i32[2] ^= (v76.m256i_i8[8] ^ (unsigned __int8)BYTE1(*(_DWORD *)(v30 + 4))) & 0x10;
    v31 = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v10 + 2920), v11);
    if ( !ADAPTER_DISPLAY::NeedCommitVidPnOnModeChange(
            *(DXGADAPTER ***)(v10 + 2920),
            (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF) )
    {
      v32 = v76.m256i_u32[2];
      if ( v26
        || *((_DWORD *)v31 + 4) == v75[0].Numerator
        && *((_DWORD *)v31 + 5) == v75[0].Denominator
        && *((_DWORD *)v31 + 6) == v75[1].Numerator
        && *((_DWORD *)v31 + 7) == v75[1].Denominator
        && *((_DWORD *)v31 + 8) == v76.m256i_i32[0]
        && (v33 = *((_DWORD *)v31 + 9), (((unsigned __int8)v33 ^ v76.m256i_i8[4]) & 1) == 0)
        && (((unsigned __int8)v33 ^ v76.m256i_i8[4]) & 2) == 0
        && ((*((_BYTE *)v31 + 40) ^ v76.m256i_i8[8]) & 0xF) == 0 )
      {
        if ( *(_DWORD *)v31 == v74[0] && *((_DWORD *)v31 + 1) == v74[1] )
        {
          if ( (v34 = *((_DWORD *)v31 + 2), v34 == v74[2])
            || v34 == 21 && v74[2] == D3DDDIFMT_X8R8G8B8
            || v34 == 22 && v74[2] == D3DDDIFMT_A8R8G8B8 )
          {
            v35 = *((_DWORD *)v31 + 10);
            if ( (((unsigned __int8)v35 ^ v76.m256i_i8[8]) & 0x10) == 0 )
            {
              v32 = v35 ^ v76.m256i_i32[2];
              if ( (((unsigned __int8)v35 ^ v76.m256i_i8[8]) & 0x20) == 0
                && !DmmNeedTargetModeWireformatOrColorspaceChange((_QWORD *)v10, v11, v74[2])
                && (v26 || *(_QWORD *)((char *)v31 + 44) == *(__int64 *)((char *)&v76.m256i_i64[1] + 4)) )
              {
                DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)this, v11, a2, 0, 1u);
                v36 = DmmPowerOnOffTargetsFromSourceIfNecessary((PERESOURCE *)v10, 0, 0LL);
                if ( v36 < 0 )
                {
                  v37 = v36;
                  WdLogSingleEntry2(2LL, *(_QWORD *)(v10 + 2920), v36);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"DmmPowerOnOffTargetsFromSourceIfNecessary failed on hAdapter 0x%I64x (Status = 0x%I64x).",
                    *(_QWORD *)(v10 + 2920),
                    v37,
                    0LL,
                    0LL,
                    0LL);
                }
                updated = ADAPTER_DISPLAY::UpdateModeWithPrimary(
                            *(PERESOURCE ***)(v10 + 2920),
                            (DXGADAPTER **)this,
                            v11,
                            *((struct DXGADAPTERALLOCATION **)a2 + 6));
                v60 = 0LL;
                LODWORD(v19) = updated;
                DxgkLogCodePointPacket(0x3Cu, updated, *(_DWORD *)(v10 + 404), v11, 0LL);
LABEL_93:
                if ( (int)v19 >= 0 )
                {
                  *((_DWORD *)this + v11 + 310) |= 0x200u;
                  v73[1] = 0LL;
                  v73[0] = 1LL;
                  DxgkStatusChangeNotify((int *)v73, v39, v40);
                }
                goto LABEL_33;
              }
            }
          }
        }
      }
    }
    v60 = 0LL;
    v41 = DxgkQueryDmmInterface((DXGADAPTER *)v10, v32, &v60);
    v19 = v41;
    if ( v41 < 0 )
    {
      WdLogSingleEntry5(2LL, v41, (__int64)this, *((unsigned int *)a2 + 4), (__int64)a2, (unsigned int)v11);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Device 0x%I64x: DxgkQueryDmmInterface failed 0x%I64x 0x%I64x 0x%I64x",
        v19,
        (__int64)this,
        *((unsigned int *)a2 + 4),
        (__int64)a2,
        (unsigned int)v11);
      goto LABEL_33;
    }
    v43 = v60;
    v70 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0;
    v62[0] = 0;
    v68 = 0LL;
    v19 = (int)CreateFunctionalVidPnWithEnabledVidPnSource(
                 v60,
                 (void *const)v10,
                 v11,
                 v42,
                 v57,
                 (struct _D3DDDI_RATIONAL *)v74,
                 &v68,
                 &v70);
    DXGDMM::AutoRelease<D3DKMDT_HVIDPN__ *,long (*)(void *,D3DKMDT_HVIDPN__ *),void *>::Own(
      (__int64)v62,
      (__int64)v68,
      *((_QWORD *)v43 + 8),
      v10);
    v44 = -1071774925LL;
    switch ( (_DWORD)v19 )
    {
      case 0xC01E0333:
        v45 = (unsigned int)v11;
LABEL_72:
        WdLogSingleEntry5(7LL, v44, v45, (unsigned int)v74[0], (unsigned int)v74[1], v74[2]);
        goto LABEL_73;
      case 0xC01E035A:
        v45 = *(_QWORD *)(v10 + 2920);
        v44 = (unsigned int)v11;
        goto LABEL_72;
      case 0xC01E0306:
        WdLogSingleEntry5(
          7LL,
          (unsigned int)v74[0],
          (unsigned int)v74[1],
          v74[2],
          v75[0].Numerator / v75[0].Denominator,
          (unsigned int)v11);
        goto LABEL_73;
    }
    if ( (int)v19 < 0 )
    {
      WdLogSingleEntry5(2LL, v19, (unsigned int)v11, (unsigned int)v74[0], (unsigned int)v74[1], v74[2]);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to create functional VidPN based on the active VidPN with source 0x%I64x enabled with %I64d x %I64d x %I64d.",
        v19,
        (unsigned int)v11,
        (unsigned int)v74[0],
        (unsigned int)v74[1],
        v74[2]);
LABEL_73:
      if ( v62[0] )
      {
        v64(v65, v63);
      }
      goto LABEL_33;
    }
    DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)this, v11, a2, 0, 1u);
    memset(v78, 0, 0x104uLL);
    v59[0] = 0;
    v46 = v63;
    v78[8] = 1 << v11;
    v47 = DmmSetTimingsOnAdapter(v10, v63, 0, 2, (__int64)v78, v59, 0LL, 0LL);
    v19 = v47;
    if ( v47 < 0 )
    {
      WdLogSingleEntry5(2LL, v47, *(_QWORD *)(v10 + 2920), (unsigned int)v11, (__int64)a2, (__int64)this);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NTSTATUS=0x%I64x DXGADAPTER 0x%I64x DXGADAPTER::CommitVidPn failed VidPnSourceId 0x%I64x DXGALLOCATION 0x%I64x 0x%I64x 0x%I64x",
        v19,
        *(_QWORD *)(v10 + 2920),
        (unsigned int)v11,
        (__int64)a2,
        (__int64)this);
    }
    else
    {
      DmmHandleSetTimingsResult((DXGADAPTER ***)v10, (struct _DMM_SET_TIMING_RESULT *)v59, v71);
      if ( ((1 << v11) & v78[21]) != 0 )
      {
        LODWORD(v19) = v78[v11 + 22];
      }
      if ( v72 && (*((_DWORD *)v72 + 106) & 4) != 0 )
      {
        goto LABEL_91;
      }
      Global = DXGGLOBAL::GetGlobal();
      do
      {
        v49 = _InterlockedIncrement((volatile signed __int32 *)Global + 344);
      }
      while ( !v49 );
      ADAPTER_DISPLAY::SetDisplayId(
        *(ADAPTER_DISPLAY **)(v10 + 2920),
        (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF,
        v49);
      LOBYTE(v50) = 1;
      DxgkNotifyDisplayChange(v50, v51);
    }
    v46 = v63;
LABEL_91:
    if ( v62[0] )
    {
      v64(v65, v46);
    }
    goto LABEL_93;
  }
  if ( DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(v75, &v61.RefreshRate, 0)
    || DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
         (const struct _D3DDDI_RATIONAL *)&v76.m256i_u64[3],
         &v61.RefreshRate,
         v27) )
  {
    v61.RefreshRate = v75[0];
    goto LABEL_37;
  }
  WdLogSingleEntry5(
    3LL,
    (__int64)a2,
    v61.RefreshRate.Numerator,
    v61.RefreshRate.Denominator,
    v75[0].Numerator,
    v75[0].Denominator);
LABEL_32:
  LODWORD(v19) = -1071775739;
LABEL_33:
  v9 = v58;
LABEL_34:
  v74[1] = (enum _D3DDDIFORMAT)v61.Height;
  v74[0] = (enum _D3DDDIFORMAT)v61.Width;
  v74[2] = v61.Format;
  if ( v61.RefreshRate.Denominator )
  {
    v74[3] = DmmMapVSyncFromRationalToInteger(&v61.RefreshRate, v9, 0LL);
  }
  else
  {
    v74[3] = D3DDDIFMT_UNKNOWN;
  }
  v75[0] = v61.RefreshRate;
  v75[1].Denominator = v67;
  v52 = *((_QWORD *)a2 + 6);
  v75[1].Numerator = v9;
  v53 = DmmCacheDisplayModeChangeRequest((DXGADAPTER *)v10, (*(_DWORD *)(v52 + 4) >> 6) & 0xF, (__int64)v74, v20, v19);
  if ( v53 < 0 )
  {
    v55 = v53;
    WdLogSingleEntry1(2LL, v53);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DmmCacheDisplayModeChangeRequest (status = 0x%I64x)",
      v55,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(&v69, 8LL, v54);
  return (unsigned int)v19;
}
