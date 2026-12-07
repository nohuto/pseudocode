/*
 * XREFs of ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 * Callers:
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?ConvertVidPnPathToPathDescription@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?DmmCalculatePresentationVSync@@YAXPEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmGetDefaultScaling@@YAJQEAXPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?DmmGetMostImportantVidPnPathTargetsFromSource@@YAJQEAXPEAUD3DKMDT_HVIDPN__@@IQEAI@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?RetrievePinnedModeForTarget@@YAJQEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPN__@@IPEAU_D3DKMDT_VIDPN_TARGET_MODE@@PEAU_D3DDDI_RATIONAL@@PEAI@Z
 *     _guard_dispatch_icall_nop
 *     ConvertGdiScalingToDMMScaling
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall PinPresentPathModalityFromMode(
        void (__fastcall **a1)(__int64, unsigned __int64),
        struct _D3DDDI_RATIONAL a2,
        struct D3DKMDT_HVIDPN__ *a3,
        struct _DXGDMM_VIDPN_INTERFACE *a4,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a5,
        struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *a6,
        unsigned int a7,
        unsigned __int64 a8,
        struct _DXGK_DISPLAYMODE_INFO *a9,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a10,
        unsigned int a11,
        struct _D3DDDI_RATIONAL a12,
        struct D3DKMDT_HVIDPN__ **a13)
{
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v15; // r15
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v16; // rbx
  struct _DXGK_DISPLAYMODE_INFO *v17; // rdi
  __int64 v18; // r13
  __int64 (__fastcall *v19)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, unsigned __int64 *); // rax
  int v20; // eax
  __int64 v21; // rsi
  unsigned __int16 v22; // ax
  __int64 v23; // rbx
  int MostImportantVidPnPathTargetsFromSource; // eax
  __int64 v25; // r14
  unsigned int v26; // eax
  __int64 v27; // r14
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rsi
  int v29; // eax
  bool v30; // al
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  struct DXGGLOBAL *Global; // rax
  DXGADAPTER *v36; // r14
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  unsigned int v41; // ecx
  __int64 v42; // rcx
  unsigned int i; // edi
  unsigned __int16 v44; // ax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v45; // r14
  unsigned int j; // esi
  unsigned __int16 v47; // dx
  int v48; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v49; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v50; // rax
  __int64 v51; // rdx
  int v52; // ebx
  struct DXGPROCESS *Current; // rax
  unsigned __int64 *v54; // r15
  __int64 v55; // rsi
  int v56; // edi
  int v57; // edi
  struct D3DKMDT_HVIDPN__ *v58; // rdx
  const struct _D3DDDI_RATIONAL *v59; // rbx
  const wchar_t *v61; // r9
  __int64 v62; // rdi
  __int64 v63; // rdx
  unsigned int k; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v65; // rax
  signed int PathModalityForAdapterWithCoreAccessHeld; // eax
  __int64 Numerator; // [rsp+28h] [rbp-E0h]
  __int64 v68; // [rsp+30h] [rbp-D8h]
  struct _D3DKMDT_2DREGION *v69; // [rsp+38h] [rbp-D0h]
  struct _D3DDDI_RATIONAL *v70; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v71; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v72[64]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-60h]
  _D3DKMDT_VIDPN_TARGET_MODE v74[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct _D3DDDI_RATIONAL v76; // [rsp+180h] [rbp+78h] BYREF
  struct D3DKMDT_HVIDPN__ *v77; // [rsp+188h] [rbp+80h]
  struct _DXGDMM_VIDPN_INTERFACE *v78; // [rsp+190h] [rbp+88h]

  v78 = a4;
  v77 = a3;
  v76 = a2;
  if ( !*(_QWORD *)&a2 )
  {
    WdLogSingleEntry1(1LL, 4134LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hAdapter != NULL", 4134LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry1(1LL, 4135LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPn != NULL", 4135LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 4136LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDmmVidPnInterface != NULL", 4136LL, 0LL, 0LL, 0LL, 0LL);
  }
  v15 = a5;
  if ( !a5 )
  {
    WdLogSingleEntry1(1LL, 4137LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPnTopology != NULL", 4137LL, 0LL, 0LL, 0LL, 0LL);
  }
  v16 = a6;
  if ( !a6 )
  {
    WdLogSingleEntry1(1LL, 4138LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_pDmmVidPnTopologyInterface != NULL",
      4138LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v17 = a9;
  if ( !a9 )
  {
    WdLogSingleEntry1(1LL, 4139LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pDisplayModeInfo != NULL", 4139LL, 0LL, 0LL, 0LL, 0LL);
  }
  v18 = a7;
  if ( a7 == -1 )
  {
    WdLogSingleEntry1(1LL, 4140LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      4140LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a13 )
  {
    WdLogSingleEntry1(1LL, 4141LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_phFunctionalizedVidPn != NULL",
      4141LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v19 = (__int64 (__fastcall *)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, unsigned __int64 *))*((_QWORD *)v16 + 15);
  v71 = 0LL;
  v20 = v19(v15, &v71);
  v21 = v20;
  if ( v20 >= 0 )
  {
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v72, v71, v71);
    if ( v73 )
    {
      v22 = *(_WORD *)(v73 + 22);
    }
    else
    {
      v22 = 0;
    }
    if ( v22 < (unsigned __int16)v71 )
    {
      WdLogSingleEntry1(6LL, v71);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate PathModality for 0x%I64x paths",
        v71,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v25) = -1073741801;
    }
    else
    {
      a10 = D3DKMDT_VPPS_UNINITIALIZED;
      v23 = *(_QWORD *)(*(_QWORD *)&v76 + 404LL);
      MostImportantVidPnPathTargetsFromSource = DmmGetMostImportantVidPnPathTargetsFromSource(
                                                  *(DXGADAPTER **)&v76,
                                                  a3,
                                                  v18,
                                                  (unsigned int *const)&a10);
      v25 = MostImportantVidPnPathTargetsFromSource;
      if ( MostImportantVidPnPathTargetsFromSource < 0 )
      {
        WdLogSingleEntry3(2LL, v18, (__int64)v15, MostImportantVidPnPathTargetsFromSource);
        v61 = L"Failed to find the most important paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)";
        v70 = 0LL;
        v69 = (struct _D3DKMDT_2DREGION *)v25;
        v68 = (__int64)v15;
        Numerator = v18;
LABEL_82:
        v63 = 0x40000LL;
LABEL_84:
        DxgkLogInternalTriageEvent(0LL, v63, 0xFFFFFFFFLL, v61, Numerator, v68, (__int64)v69, (__int64)v70, 0LL);
        goto LABEL_62;
      }
      v26 = 0;
      a7 = 0;
      if ( v71 )
      {
        v27 = 0LL;
        while ( 1 )
        {
          a12.Numerator = 0;
          a11 = 0;
          PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v72, v26);
          v29 = (*((__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, __int64, struct _D3DDDI_RATIONAL *, unsigned int *))a6
                 + 16))(
                  v15,
                  v27,
                  &a12,
                  &a11);
          v25 = v29;
          if ( v29 < 0 )
          {
            break;
          }
          *((_DWORD *)PathDescriptor + 6) = a12.Numerator;
          *((_DWORD *)PathDescriptor + 7) = a11;
          *(_QWORD *)PathDescriptor |= 0x8700000000000uLL;
          *((_QWORD *)PathDescriptor + 2) = v23;
          v30 = a12.Numerator != (_DWORD)v18 || *((_BYTE *)DXGGLOBAL::GetGlobal() + 304537);
          v31 = ConvertVidPnPathToPathDescription(
                  *(_QWORD **)&v76,
                  v77,
                  v78,
                  a6,
                  v15,
                  a12.Numerator,
                  a11,
                  v30,
                  PathDescriptor);
          v25 = v31;
          if ( v31 < 0 )
          {
            WdLogSingleEntry4(2LL, a12.Numerator, a11, (__int64)v15, v31);
            v61 = L"Failed to convert paths from source 0x%I64x to target 0x%I64x in VidPn topology 0x%I64x to PathsModali"
                   "ty (status = 0x%I64x)";
            v70 = (struct _D3DDDI_RATIONAL *)v25;
            v69 = (struct _D3DKMDT_2DREGION *)v15;
            v68 = a11;
            Numerator = a12.Numerator;
            goto LABEL_82;
          }
          if ( a12.Numerator == (_DWORD)v18 )
          {
            v32 = *((_QWORD *)PathDescriptor + 1);
            *((_DWORD *)PathDescriptor + 24) = *(_DWORD *)v17;
            *((_DWORD *)PathDescriptor + 25) = *((_DWORD *)v17 + 1);
            *((_QWORD *)PathDescriptor + 13) = *((_QWORD *)PathDescriptor + 12);
            *((_DWORD *)PathDescriptor + 29) = *((_DWORD *)v17 + 2);
            *((_BYTE *)PathDescriptor + 128) = (*((_DWORD *)v17 + 10) & 0x10) != 0;
            *(_QWORD *)PathDescriptor |= 0x100uLL;
            v32 |= 0x100uLL;
            v33 = *(_QWORD *)PathDescriptor;
            *((_QWORD *)PathDescriptor + 1) = v32;
            v33 |= 2uLL;
            v34 = *((_QWORD *)v17 + 7);
            v32 |= 2uLL;
            *(_QWORD *)PathDescriptor = v33;
            *((_QWORD *)PathDescriptor + 1) = v32;
            *(_QWORD *)((char *)PathDescriptor + 52) = v34;
            *((_QWORD *)PathDescriptor + 28) = *((_QWORD *)v17 + 2);
            *((_DWORD *)PathDescriptor + 60) = *((_DWORD *)v17 + 18);
            *(_QWORD *)PathDescriptor = v33 | 0x1000000;
            *((_QWORD *)PathDescriptor + 1) = v32 | 0x1000000;
            Global = DXGGLOBAL::GetGlobal();
            v36 = (DXGADAPTER *)v76;
            if ( *((_BYTE *)Global + 304480)
              && (int)DmmGetClientVidPnTargetModeInfo(
                        *(DXGADAPTER **)&v76,
                        a11,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        (struct _D3DKMDT_2DREGION *)((char *)PathDescriptor + 44),
                        0LL) >= 0 )
            {
              *(_QWORD *)PathDescriptor |= 1uLL;
              *((_QWORD *)PathDescriptor + 1) |= 1uLL;
            }
            if ( a11 == a10 )
            {
              v37 = *((int *)v17 + 7);
              switch ( *((_DWORD *)v17 + 7) )
              {
                case 1:
                  v38 = 1;
                  break;
                case 2:
                  v38 = 2;
                  break;
                case 3:
                  v38 = 3;
                  break;
                case 4:
                  v38 = 4;
                  break;
                default:
                  v62 = *((int *)v17 + 7);
                  WdLogSingleEntry1(2LL, v37);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Unknown orientation %I64d",
                    v62,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v17 = a9;
                  v38 = 255;
                  break;
              }
              *(_QWORD *)PathDescriptor |= 0x200uLL;
            }
            else
            {
              *(_QWORD *)PathDescriptor &= ~0x200uLL;
              v38 = 0;
            }
            v39 = *(_QWORD *)PathDescriptor;
            *((_DWORD *)PathDescriptor + 33) = v38;
            if ( a11 == a10 )
            {
              *((_DWORD *)PathDescriptor + 20) ^= (*((_DWORD *)PathDescriptor + 20) ^ *((_DWORD *)v17 + 6)) & 7;
            }
            v40 = v39 | 4;
            *(_QWORD *)PathDescriptor = v40;
            v41 = *((_DWORD *)v17 + 8);
            if ( v41 - 1 <= 1 )
            {
              ConvertGdiScalingToDMMScaling(v41, (_DWORD *)PathDescriptor + 34);
            }
            else if ( (v40 & 0x40000000000LL) == 0 )
            {
              DmmGetDefaultScaling(v36, (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)PathDescriptor + 34);
            }
            *(_QWORD *)PathDescriptor |= 0x40000000000uLL;
          }
          else
          {
            *((_QWORD *)PathDescriptor + 1) |= *(_QWORD *)PathDescriptor & 0x18001820B8FLL;
          }
          v26 = a7 + 1;
          v27 = v26;
          ++a7;
          if ( v26 >= v71 )
          {
            goto LABEL_42;
          }
        }
        WdLogSingleEntry2(2LL, (__int64)v15, v29);
        v61 = L"Failed to enumerate the all the paths topology 0x%I64x (status = 0x%I64x)";
        v70 = 0LL;
        v69 = 0LL;
        v68 = v25;
        Numerator = (__int64)v15;
        goto LABEL_82;
      }
LABEL_42:
      v42 = v73;
      for ( i = 0; ; ++i )
      {
        v44 = v42 ? *(_WORD *)(v42 + 20) : 0;
        if ( i >= v44 )
        {
          break;
        }
        v45 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v72, i);
        if ( (*(_QWORD *)v45 & 0x4000000000000LL) != 0 )
        {
          v42 = v73;
        }
        else
        {
          for ( j = i; ; ++j )
          {
            v42 = v73;
            v47 = v73 ? *(_WORD *)(v73 + 20) : 0;
            if ( j >= v47 )
            {
              break;
            }
            v48 = *((_DWORD *)v45 + 6);
            v49 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v72, j);
            if ( CCD_TOPOLOGY::IsMatchingSource(v49, (const struct _LUID *)v45 + 2, v48) )
            {
              *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v72, j) + 46) = i | 0xFE540000;
              v50 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v72, j);
              *(_QWORD *)v50 |= 0x4000000000000uLL;
            }
          }
        }
      }
      v52 = 0;
      if ( DxgkGetGlobalRawmodeFlag() )
      {
        v52 = 0x20000;
      }
      Current = DXGPROCESS::GetCurrent(0x20000LL, v51);
      v54 = (unsigned __int64 *)a13;
      v55 = (__int64)v76;
      v56 = v52 | 0x8000000;
      if ( (*((_DWORD *)Current + 106) & 4) == 0 )
      {
        v56 = v52;
      }
      v57 = v56 | 0x40000;
      if ( (int)BmlGetPathModalityForAdapterWithCoreAccessHeld(v73, *(_QWORD *)&v76, 1, 2, v57, (unsigned __int64 *)a13) < 0 )
      {
        for ( k = 0; k < v71; ++k )
        {
          v65 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v72, k);
          if ( *((_DWORD *)v65 + 6) == (_DWORD)v18 )
          {
            *((_QWORD *)v65 + 1) &= 0xFFFFFFFFFEFFFFFDuLL;
          }
        }
        PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                                     v73,
                                                     v55,
                                                     1,
                                                     2,
                                                     v57,
                                                     v54);
        v25 = PathModalityForAdapterWithCoreAccessHeld;
        DxgkLogCodePointPacket(
          0x1Eu,
          PathModalityForAdapterWithCoreAccessHeld,
          a8 + (v18 & 0xFFFF0000),
          0,
          *(_QWORD *)(v55 + 404));
        if ( (int)v25 < 0 )
        {
          WdLogSingleEntry1(2LL, v25);
          v61 = L"After relaxing the refresh rate matching functionalize still failed (status = 0x%I64x)";
          v70 = 0LL;
          v69 = 0LL;
          v68 = 0LL;
          Numerator = v25;
          goto LABEL_82;
        }
      }
      memset(v74, 0, 0x50uLL);
      v58 = (struct D3DKMDT_HVIDPN__ *)*v54;
      v76 = 0LL;
      a11 = 0;
      LODWORD(v25) = RetrievePinnedModeForTarget(v78, v58, a10, v74, &v76, &a11);
      if ( (int)v25 < 0 )
      {
        WdLogSingleEntry1(1LL, 4456LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Failed to update refresh rate!",
          4456LL,
          0LL,
          0LL,
          0LL,
          0LL);
        a1[8](v55, *v54);
        *v54 = 0LL;
        goto LABEL_62;
      }
      v59 = (const struct _D3DDDI_RATIONAL *)a9;
      *((_QWORD *)a9 + 7) = v74[0].VideoSignalInfo.VSyncFreq;
      v74[0].VideoSignalInfo.VSyncFreq = v76;
      DmmCalculatePresentationVSync(&v74[0].VideoSignalInfo, (struct _D3DDDI_RATIONAL *)&v59[2]);
      v59[1].Denominator = DmmMapVSyncFromRationalToInteger(
                             v59 + 2,
                             (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)&v74[0].VideoSignalInfo.AdditionalSignalInfo << 29) >> 29),
                             0LL);
      if ( v59[9].Numerator != a11 )
      {
        WdLogSingleEntry1(1LL, 4450LL);
        v61 = L"io_pDisplayModeInfo->BoostRefreshRateMultiplier == BoostRefreshRateMultiplier";
        v70 = 0LL;
        v63 = 262146LL;
        v69 = 0LL;
        v68 = 0LL;
        Numerator = 4450LL;
        goto LABEL_84;
      }
    }
LABEL_62:
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v72);
    return (unsigned int)v25;
  }
  WdLogSingleEntry3(2LL, v18, (__int64)v15, v20);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
    v18,
    (__int64)v15,
    v21,
    0LL,
    0LL);
  return (unsigned int)v21;
}
