/*
 * XREFs of ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callers:
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     DxgkRedrawCursorForPostCompositon
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?ClipCurrentCursor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetPointerShape@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?FillClipParams@@YAXPEAU_DXGKARG_SETPOINTERSHAPE@@PEAVDISPLAY_SOURCE@@PEAU_DXGKARG_SETPOINTERPOSITION@@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetPristineCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@K@Z
 *     ?GetSavedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RotateCursorShape@@YAJPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGK_DRIVERCAPS@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 *     ?SavePointerInfo@ADAPTER_DISPLAY@@QEAAXIEHHHH@Z
 *     ?ScaleCursorShape@@YAJAEBUtagRECT@@PEBU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU3@4PEBU_DXGK_DRIVERCAPS@@AEAH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     MonitorIsMonitorVirtualModeDisabled
 */

__int64 __fastcall SetPointerShapeForDisplaySource(
        struct DISPLAY_SOURCE *a1,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        const struct _DXGKARG_SETPOINTERSHAPE *a3,
        struct SESSION_VIEW *a4,
        void *const a5,
        unsigned int a6,
        unsigned int a7,
        bool a8,
        bool a9,
        bool a10)
{
  _DXGKARG_SETPOINTERPOSITION v10; // xmm0
  __int64 v11; // rax
  __int64 v14; // r14
  int v16; // ebx
  __int64 v18; // rcx
  UINT v19; // edx
  UINT v20; // r8d
  UINT XHot; // ecx
  UINT v22; // eax
  INT Y; // r9d
  INT X; // r8d
  const wchar_t *v25; // r9
  struct _DXGKARG_SETPOINTERSHAPE *PristineCursor; // rax
  int v27; // ecx
  unsigned int v28; // edx
  bool v29; // r13
  bool v30; // r12
  __int64 v31; // rbx
  int IsMonitorVirtualModeDisabled; // eax
  __int64 v33; // r8
  __int64 v34; // r15
  char v35; // al
  int v36; // ebx
  UINT v37; // r8d
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v38; // r13d
  UINT Height; // ecx
  UINT v40; // edx
  struct _DXGKARG_SETPOINTERSHAPE *SavedCursor; // r15
  void *pPixels; // rcx
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // r12
  const struct tagRECT *v44; // rcx
  signed int v45; // ebx
  const struct _DXGKARG_SETPOINTERSHAPE *v46; // rcx
  void *v47; // rcx
  UINT YHot; // eax
  void *v49; // rcx
  int v50; // r10d
  int v51; // ecx
  int v52; // r11d
  __int128 v53; // xmm0
  int v54; // r9d
  int v55; // r8d
  int v56; // edx
  signed int v57; // r12d
  int v58; // r13d
  int v59; // eax
  int v60; // r9d
  INT v61; // eax
  INT v62; // r8d
  INT v63; // edx
  UINT v64; // r8d
  __int64 v65; // r8
  struct _DXGKARG_SETPOINTERSHAPE *v66; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v67; // rbx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  char v71; // al
  int v72; // eax
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  unsigned int *v74; // rbx
  struct DISPLAY_SOURCE *v75; // r15
  struct _DXGKARG_SETPOINTERSHAPE *v76; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v77; // rbx
  void *v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r9
  struct _DXGKARG_SETPOINTERSHAPE *v81; // [rsp+20h] [rbp-E0h]
  struct _DXGKARG_SETPOINTERSHAPE *v82; // [rsp+28h] [rbp-D8h]
  struct _DXGK_DRIVERCAPS *v83; // [rsp+30h] [rbp-D0h]
  int *v84; // [rsp+38h] [rbp-C8h]
  char v85[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v86; // [rsp+54h] [rbp-ACh] BYREF
  int v87; // [rsp+58h] [rbp-A8h]
  int v88; // [rsp+5Ch] [rbp-A4h]
  __int64 v89; // [rsp+60h] [rbp-A0h]
  int v90; // [rsp+68h] [rbp-98h]
  int Width; // [rsp+6Ch] [rbp-94h]
  SESSION_VIEW *v92; // [rsp+70h] [rbp-90h]
  __int64 v93; // [rsp+78h] [rbp-88h]
  __int128 v94; // [rsp+80h] [rbp-80h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // [rsp+90h] [rbp-70h]
  _BYTE v96[16]; // [rsp+98h] [rbp-68h] BYREF
  void *v97; // [rsp+A8h] [rbp-58h]
  __int128 v98; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v99; // [rsp+C0h] [rbp-40h]
  _DXGKARG_SETPOINTERPOSITION v100; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v101[144]; // [rsp+E0h] [rbp-20h] BYREF

  v10 = *a2;
  v99 = 0LL;
  v11 = *((_QWORD *)a1 + 1);
  v100 = v10;
  v92 = a4;
  v93 = (__int64)a2;
  v14 = *(_QWORD *)(v11 + 16);
  v97 = a5;
  v98 = 0LL;
  if ( !v14 )
  {
    WdLogSingleEntry1(1LL, 1090LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1090LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v14 + 2920) )
  {
    WdLogSingleEntry1(1LL, 1091LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1091LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v101, (struct DXGADAPTER *const)v14, 0LL);
  v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v101, 0LL);
  if ( v16 >= 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v96, (struct DXGFASTMUTEX *const)(*(_QWORD *)(v14 + 2920) + 464LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v96);
    if ( !a9 )
    {
LABEL_7:
      if ( !a8 )
      {
        v90 = a7;
        Width = a6;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(v14 + 2096) < 0x7000u )
      {
        WdLogSingleEntry1(1LL, 1137LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->GetDriverDdiInterfaceVersion() >= DXGKDDI_INTERFACE_VERSION_WDDM2_2_RS2_1",
          1137LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      PristineCursor = DISPLAY_SOURCE::GetPristineCursor(a1, 0);
      a3 = PristineCursor;
      if ( PristineCursor->pPixels )
      {
        v27 = (PristineCursor->Flags.Value & 1) + 1;
        Width = PristineCursor->Width;
        v90 = PristineCursor->Height * v27;
LABEL_9:
        if ( (*(_DWORD *)(v14 + 436) & 0x100) == 0 && (**(_DWORD **)(v14 + 2824) & 8) != 0 )
        {
          goto LABEL_112;
        }
        v100.VidPnSourceId = *((_DWORD *)a1 + 4);
        if ( !ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v14 + 2920), v100.VidPnSourceId) )
        {
          v16 = -1073741823;
          WdLogSingleEntry4(2LL, -1073741823LL, *((unsigned int *)a1 + 4), a3->Flags.Value, (__int64)a5);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x VidPnSourceId=0x%I64x Primary is not visible: 0x%I64x DXGADAPTER=0x%I64x",
            -1073741823LL,
            *((unsigned int *)a1 + 4),
            a3->Flags.Value,
            (__int64)a5,
            0LL);
          goto LABEL_13;
        }
        if ( (*(_DWORD *)(v14 + 436) & 0x20) != 0
          && !ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(DXGADAPTER ***)(v14 + 2920)) )
        {
          goto LABEL_112;
        }
        v28 = *((_DWORD *)a1 + 272);
        v29 = 1;
        v85[0] = 1;
        v30 = 1;
        if ( v28 == -1 )
        {
          goto LABEL_52;
        }
        v31 = *(_QWORD *)(v14 + 2920);
        if ( !v31 )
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
LABEL_52:
          v36 = -1073741811;
LABEL_53:
          WdLogSingleEntry4(2LL, *((unsigned int *)a1 + 4), *(int *)(v14 + 408), *(unsigned int *)(v14 + 404), v36);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
            *((unsigned int *)a1 + 4),
            *(int *)(v14 + 408),
            *(unsigned int *)(v14 + 404),
            v36,
            0LL);
LABEL_54:
          if ( v29 && v30 && !*((_BYTE *)a1 + 704) || a10 )
          {
            v72 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 2920), a3, v33);
            if ( v72 < 0 )
            {
              goto LABEL_126;
            }
            goto LABEL_115;
          }
          CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation(
                                               *((_QWORD *)a1 + 1),
                                               *((_DWORD *)a1 + 4),
                                               v29);
          v37 = *(_DWORD *)(v14 + 2240);
          v38 = CurrentOrientation;
          if ( a3->Width <= v37 )
          {
            Height = a3->Height;
            v40 = *(_DWORD *)(v14 + 2244);
            if ( Height <= v40 && a3->Pitch * ((a3->Flags.Value & 1) + 1) * Height <= 4 * (unsigned __int64)(v37 * v40) )
            {
              SavedCursor = DISPLAY_SOURCE::GetSavedCursor(a1, 1);
              pPixels = (void *)SavedCursor->pPixels;
              if ( !pPixels
                || (memset(
                      pPixels,
                      0,
                      4 * *(unsigned int *)(v14 + 2244) * (unsigned __int64)*(unsigned int *)(v14 + 2240)),
                    ClippedCursor = DISPLAY_SOURCE::GetClippedCursor(a1, 1),
                    !ClippedCursor->pPixels) )
              {
                v16 = -1073741801;
                goto LABEL_13;
              }
              v86 = 0;
              if ( *((_BYTE *)a1 + 704) )
              {
                *(_QWORD *)&v94 = 0LL;
                v44 = (const struct tagRECT *)&v94;
                *((_QWORD *)&v94 + 1) = *(_QWORD *)((char *)a1 + 708);
              }
              else
              {
                v44 = (const struct tagRECT *)((char *)a1 + 688);
              }
              v16 = ScaleCursorShape(
                      v44,
                      (const struct tagRECT *)((char *)v92 + 24),
                      v38,
                      a3,
                      ClippedCursor,
                      SavedCursor,
                      (const struct _DXGK_DRIVERCAPS *)(v14 + 2216),
                      &v86);
              if ( v16 < 0 )
              {
                goto LABEL_13;
              }
              v45 = 0;
              if ( v86 )
              {
                if ( v38 != D3DKMDT_VPPR_IDENTITY && !v85[0] )
                {
                  v46 = ClippedCursor;
LABEL_76:
                  RotateCursorShape(v46, SavedCursor, v38, (const struct _DXGK_DRIVERCAPS *)(v14 + 2216));
                  goto LABEL_79;
                }
                v47 = (void *)SavedCursor->pPixels;
                SavedCursor->Flags.Value = ClippedCursor->Flags.Value;
                SavedCursor->Width = ClippedCursor->Width;
                SavedCursor->Height = ClippedCursor->Height;
                SavedCursor->Pitch = ClippedCursor->Pitch;
                memmove(
                  v47,
                  ClippedCursor->pPixels,
                  ClippedCursor->Height * ClippedCursor->Pitch * ((ClippedCursor->Flags.Value & 1) + 1));
                SavedCursor->XHot = ClippedCursor->XHot;
                YHot = ClippedCursor->YHot;
              }
              else
              {
                if ( v38 != D3DKMDT_VPPR_IDENTITY && !v85[0] )
                {
                  v46 = a3;
                  goto LABEL_76;
                }
                v49 = (void *)SavedCursor->pPixels;
                SavedCursor->Flags.Value = a3->Flags.Value;
                SavedCursor->Width = a3->Width;
                SavedCursor->Height = a3->Height;
                SavedCursor->Pitch = a3->Pitch;
                memmove(v49, a3->pPixels, a3->Height * a3->Pitch * ((a3->Flags.Value & 1) + 1));
                SavedCursor->XHot = a3->XHot;
                YHot = a3->YHot;
              }
              SavedCursor->YHot = YHot;
LABEL_79:
              v50 = *((_DWORD *)a1 + 174) - *((_DWORD *)a1 + 172);
              v51 = *((_DWORD *)v92 + 8) - *((_DWORD *)v92 + 6);
              v52 = *((_DWORD *)a1 + 175) - *((_DWORD *)a1 + 173);
              v53 = *((_OWORD *)a1 + 43);
              v54 = *((_DWORD *)a1 + 178);
              v55 = *((_DWORD *)v92 + 9) - *((_DWORD *)v92 + 7);
              v56 = *(_QWORD *)((char *)a1 + 708);
              v89 = *(_QWORD *)((char *)a1 + 708);
              v94 = v53;
              v86 = v50;
              v87 = v52;
              if ( *((_BYTE *)a1 + 704) )
              {
                v50 = v56;
                v86 = v56;
                v52 = v54;
                v87 = v54;
                v57 = 0;
              }
              else
              {
                v45 = DWORD1(v94);
                v57 = v94;
                v89 = *((_QWORD *)&v94 + 1);
              }
              if ( ((v38 - 1) & 0xFFFFFFFD) != 0 )
              {
                v58 = *(_DWORD *)(v93 + 4) * v52 / v51;
                v59 = v50;
              }
              else
              {
                v58 = *(_DWORD *)(v93 + 4) * v50 / v51;
                v59 = v52;
              }
              v60 = *(_DWORD *)(v93 + 8) * v59 / v55;
              v88 = v60;
              if ( v85[0] )
              {
                v100.X = v57 + v58;
                v61 = v60 + v45;
                goto LABEL_104;
              }
              switch ( CurrentOrientation )
              {
                case D3DKMDT_VPPR_IDENTITY:
                  goto LABEL_95;
                case D3DKMDT_VPPR_ROTATE90:
                  v63 = v60 + v57;
                  v100.X = v60 + v57;
                  v64 = v45 - SavedCursor->Height - v58;
                  break;
                case D3DKMDT_VPPR_ROTATE180:
                  v63 = v50 + v57 - SavedCursor->Width - v58;
                  v100.X = v63;
                  v64 = v45 - SavedCursor->Height - v60;
                  break;
                case D3DKMDT_VPPR_ROTATE270:
                  v62 = v45 + v58;
                  v63 = v50 + v57 - SavedCursor->Width - v60;
LABEL_98:
                  v100.X = v63;
LABEL_99:
                  v100.Y = v62;
                  if ( (signed int)(v63 + SavedCursor->Width) >= v57
                    && v63 <= (int)v89
                    && (signed int)(v62 + SavedCursor->Height) >= v45
                    && v62 <= SHIDWORD(v89) )
                  {
                    goto LABEL_105;
                  }
                  v100.X = v57 + v50 / 2;
                  v61 = v45 + v52 / 2;
LABEL_104:
                  v100.Y = v61;
LABEL_105:
                  FillClipParams(SavedCursor, a1, &v100, (struct CURSOR_CLIP_PARAMS *)&v98);
                  if ( HIDWORD(v99) )
                  {
                    v66 = DISPLAY_SOURCE::GetClippedCursor(a1, 1);
                    v67 = v66;
                    if ( !v66->pPixels )
                    {
LABEL_127:
                      v16 = -1073741801;
                      goto LABEL_13;
                    }
                    ClipCurrentCursor(SavedCursor, v66, (struct CURSOR_CLIP_PARAMS *)&v98);
                    v67->VidPnSourceId = *((_DWORD *)a1 + 4);
                    v16 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 2920), v67, v68);
                    if ( v16 < 0 )
                    {
                      goto LABEL_13;
                    }
                    v71 = 1;
                  }
                  else
                  {
                    SavedCursor->VidPnSourceId = *((_DWORD *)a1 + 4);
                    v16 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 2920), SavedCursor, v65);
                    if ( v16 < 0 )
                    {
                      goto LABEL_13;
                    }
                    v71 = 0;
                  }
                  *((_BYTE *)a1 + 766) = v71;
LABEL_115:
                  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    LODWORD(v84) = v100.Flags.0;
                    LODWORD(v83) = v100.Y;
                    LODWORD(v82) = v100.X;
                    LODWORD(v81) = v100.VidPnSourceId;
                    McTemplateK0pqtqq_EtwWriteTransfer(v69, &EventSetPointerPosition, v70, v97, v81, v82, v83, v84);
                  }
                  v72 = ADAPTER_DISPLAY::DdiSetPointerPosition(*(ADAPTER_DISPLAY **)(v14 + 2920), &v100, v70);
                  if ( v72 >= 0 )
                  {
                    PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v92);
                    v74 = (unsigned int *)v93;
                    v75 = PrimaryDisplaySource;
                    ADAPTER_DISPLAY::SavePointerInfo(
                      *(ADAPTER_DISPLAY **)(v14 + 2920),
                      v100.VidPnSourceId,
                      *(_BYTE *)&v100.Flags.0 & 1,
                      v100.X,
                      v100.Y,
                      *(_DWORD *)(v93 + 4),
                      *(_DWORD *)(v93 + 8));
                    if ( a8 || *(_DWORD *)(v14 + 2096) < 0x7000u )
                    {
                      goto LABEL_123;
                    }
                    v76 = DISPLAY_SOURCE::GetPristineCursor(a1, a3->Height * a3->Pitch * ((a3->Flags.Value & 1) + 1));
                    v77 = v76;
                    v78 = (void *)v76->pPixels;
                    if ( v78 )
                    {
                      v76->Flags.Value = a3->Flags.Value;
                      v76->Width = a3->Width;
                      v76->Height = a3->Height;
                      v76->Pitch = a3->Pitch;
                      memmove(v78, a3->pPixels, a3->Pitch * a3->Height * ((a3->Flags.Value & 1) + 1));
                      v77->XHot = a3->XHot;
                      v77->YHot = a3->YHot;
                      v74 = (unsigned int *)v93;
LABEL_123:
                      if ( a1 == v75 )
                      {
                        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v96);
                        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v101);
                        OutputDuplThunks<long (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int),_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int>::RunForAdapter(
                          (struct DXGADAPTER *)v14,
                          v79,
                          *v74,
                          v80,
                          (__int64)v74,
                          (__int64)a3,
                          Width,
                          v90,
                          (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64 (__usercall *)@<rax>(OUTPUTDUPL_MGR *__hidden@<rcx>, const struct _DXGKARG_SETPOINTERPOSITION *@<rdx>, const struct _DXGKARG_SETPOINTERSHAPE *@<r8>, unsigned int@<r9d>, unsigned int), __int64, __int64, int, int))_lambda_103e920f2f8a7257353075347c127b30_::_lambda_invoker_cdecl_);
                      }
                      v16 = 0;
                      goto LABEL_13;
                    }
                    goto LABEL_127;
                  }
LABEL_126:
                  v16 = v72;
                  goto LABEL_13;
                default:
LABEL_95:
                  if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY )
                  {
                    WdLogSingleEntry1(1LL, 686LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"Orientation == D3DKMDT_VPPR_IDENTITY",
                      686LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v50 = v86;
                    v52 = v87;
                  }
                  v63 = v57 + v58;
                  v62 = v45 + v88;
                  goto LABEL_98;
              }
              v62 = v52 + v64;
              goto LABEL_99;
            }
          }
LABEL_112:
          v16 = -1073741823;
LABEL_13:
          if ( v96[8] )
          {
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v96);
          }
          goto LABEL_15;
        }
        v85[0] = 0;
        IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled(v14, v28, v85);
        v34 = IsMonitorVirtualModeDisabled;
        if ( IsMonitorVirtualModeDisabled == -1073741632 )
        {
          v35 = 0;
          LODWORD(v34) = 0;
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
              v34,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_50;
          }
          v35 = v85[0];
        }
        if ( !v35 )
        {
          v29 = *(_BYTE *)(v31 + 289) == 0;
          v30 = *(_BYTE *)(v31 + 290) == 0;
        }
LABEL_50:
        v85[0] = v29;
        v36 = v34;
        if ( (int)v34 >= 0 )
        {
          goto LABEL_54;
        }
        goto LABEL_53;
      }
LABEL_33:
      v16 = -1073741811;
      goto LABEL_13;
    }
    v18 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL);
    if ( ((a3->Flags.Value - 2) & 0xFFFFFFFD) == 0
      && (v19 = a3->Width, v19 <= *(_DWORD *)(v18 + 2240))
      && (v20 = a3->Height, v20 <= *(_DWORD *)(v18 + 2244))
      && a3->Pitch == 4 * v19
      && a3->VidPnSourceId < *(_DWORD *)(*(_QWORD *)(v18 + 2920) + 96LL)
      && a3->pPixels
      && (XHot = a3->XHot, XHot < v19)
      && (v22 = a3->YHot, v22 < v20) )
    {
      *((_DWORD *)a1 + 943) = XHot;
      *((_DWORD *)a1 + 944) = v22;
      Y = a2->Y;
      X = a2->X;
      if ( (XHot != -1 || v22 != -1)
        && (int)(XHot + X) >= 0
        && (signed int)(XHot + X) < *((_DWORD *)a1 + 252)
        && (int)(v22 + Y) >= 0
        && (signed int)(v22 + Y) < *((_DWORD *)a1 + 253) )
      {
        goto LABEL_7;
      }
      WdLogSingleEntry3(2LL, *(int *)(v14 + 408), *(unsigned int *)(v14 + 404), *((unsigned int *)a1 + 4));
      v25 = L"Invalid DXGKARG_SETPOINTERPOSITION passed in SetPointerShapeForDisplaySource() function: Adapter LUID: (0x%I"
             "64x%08I64x) VidpnSourceId: (0x%I64x).";
    }
    else
    {
      WdLogSingleEntry3(2LL, *(int *)(v14 + 408), *(unsigned int *)(v14 + 404), *((unsigned int *)a1 + 4));
      v25 = L"Invalid DXGKARG_SETPOINTERSHAPE passed in SetPointerShapeForDisplaySource() function: Adapter LUID: (0x%I64x"
             "%08I64x) VidpnSourceId: (0x%I64x).";
    }
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v25,
      *(int *)(v14 + 408),
      *(unsigned int *)(v14 + 404),
      *((unsigned int *)a1 + 4),
      0LL,
      0LL);
    goto LABEL_33;
  }
LABEL_15:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
  return (unsigned int)v16;
}
