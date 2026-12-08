/*
 * XREFs of ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 * Callers:
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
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
 *     ?GetSavedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@ZPEBU2@@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z2P6AJPEAV3@32@Z@Z
 *     ?SavePointerInfo@ADAPTER_DISPLAY@@QEAAXIEHHHH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     MonitorIsMonitorVirtualModeDisabled
 */

__int64 __fastcall SetPointerPositionForDisplaySource(
        struct DISPLAY_SOURCE *a1,
        struct SESSION_VIEW *a2,
        const struct _DXGKARG_SETPOINTERPOSITION *a3,
        int a4,
        int a5)
{
  __int64 v5; // rax
  struct _DXGKARG_SETPOINTERPOSITION *v6; // rbx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r14
  int v12; // ecx
  _DWORD *v13; // rax
  INT Y; // r8d
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // edx
  bool v19; // r13
  bool v20; // r12
  __int64 v21; // rbx
  __int64 v22; // r15
  __int64 v23; // r8
  struct _DXGKARG_SETPOINTERSHAPE *SavedCursor; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v25; // r15
  __int64 pPixels; // r9
  int v27; // r10d
  int v28; // r9d
  int v29; // r11d
  __int128 v30; // xmm0
  int v31; // r8d
  int v32; // ecx
  bool v33; // zf
  int v34; // edx
  signed int v35; // r12d
  signed int v36; // ebx
  int IsMonitorVirtualModeDisabled; // eax
  char v38; // al
  int v39; // r8d
  int v40; // r9d
  int v41; // eax
  int v42; // eax
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v44; // rbx
  __int64 v45; // r9
  __int64 v46; // r8
  int v47; // eax
  __int64 v48; // rbx
  int v49; // r13d
  INT v50; // r8d
  INT v51; // edx
  __int64 Height; // rcx
  const wchar_t *v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // r9
  _QWORD *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // [rsp+20h] [rbp-E0h]
  __int64 v64; // [rsp+28h] [rbp-D8h]
  int v65[2]; // [rsp+30h] [rbp-D0h]
  __int64 v66; // [rsp+38h] [rbp-C8h]
  char v67[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v68; // [rsp+54h] [rbp-ACh]
  int v69; // [rsp+58h] [rbp-A8h]
  int CurrentOrientation; // [rsp+5Ch] [rbp-A4h]
  UINT Width; // [rsp+60h] [rbp-A0h]
  int v72; // [rsp+64h] [rbp-9Ch]
  __int64 v73; // [rsp+68h] [rbp-98h]
  signed int v74; // [rsp+70h] [rbp-90h]
  __int64 v75; // [rsp+78h] [rbp-88h]
  SESSION_VIEW *v76; // [rsp+80h] [rbp-80h]
  __int128 v77; // [rsp+88h] [rbp-78h]
  _BYTE v78[16]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v79; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-48h]
  struct _DXGKARG_SETPOINTERPOSITION v81; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v82[144]; // [rsp+D0h] [rbp-30h] BYREF

  v76 = a2;
  v80 = 0LL;
  v5 = *((_QWORD *)a1 + 1);
  v6 = (struct _DXGKARG_SETPOINTERPOSITION *)a3;
  v75 = (__int64)a3;
  v9 = *(_QWORD *)(v5 + 16);
  v79 = 0LL;
  if ( !v9 )
  {
    WdLogSingleEntry1(1LL, 1787LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1787LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v9 + 2920) )
  {
    WdLogSingleEntry1(1LL, 1788LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1788LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v81 = *v6;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v82, (struct DXGADAPTER *const)v9, 0LL);
  v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v82, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry3(2LL, *(int *)(v9 + 408), *(unsigned int *)(v9 + 404), v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get CoreAdapterAccess lock on adapter 0x%I64x%08I64x, returning 0x%I64x.",
      *(int *)(v9 + 408),
      *(unsigned int *)(v9 + 404),
      v11,
      0LL,
      0LL);
    LODWORD(v11) = 0;
    goto LABEL_90;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v78, (struct DXGFASTMUTEX *const)(*(_QWORD *)(v9 + 2920) + 464LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v78);
  if ( a4 && (v6->Flags.Value & 1) != 0 )
  {
    v12 = *((_DWORD *)a1 + 943);
    v13 = (_DWORD *)((char *)a1 + 3776);
    Y = v6->Y;
    if ( v12 == -1 && *v13 == -1
      || (v15 = v6->X + v12, v15 < 0)
      || v15 >= *((_DWORD *)a1 + 252)
      || Y + *v13 < 0
      || Y + *v13 >= *((_DWORD *)a1 + 253) )
    {
      WdLogSingleEntry3(2LL, *(int *)(v9 + 408), *(unsigned int *)(v9 + 404), *((unsigned int *)a1 + 4));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DXGKARG_SETPOINTERPOSITION passed in DxgkSetPointerPosition() function: Adapter LUID: (0x%I64x%08I64x) V"
         "idpnSourceId: (0x%I64x).",
        *(int *)(v9 + 408),
        *(unsigned int *)(v9 + 404),
        *((unsigned int *)a1 + 4),
        0LL,
        0LL);
      LODWORD(v11) = -1073741811;
      goto LABEL_88;
    }
    LODWORD(v11) = 0;
  }
  if ( (*(_DWORD *)(v9 + 436) & 0x100) == 0 && (**(_DWORD **)(v9 + 2824) & 8) != 0 )
  {
    LODWORD(v11) = 0;
    goto LABEL_88;
  }
  v81.VidPnSourceId = *((_DWORD *)a1 + 4);
  if ( !ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v9 + 2920), v81.VidPnSourceId) )
  {
    v61 = (_QWORD *)WdLogNewEntry5_WdTrace(v16);
    v61[3] = -1073741823LL;
    v61[4] = v81.VidPnSourceId;
    v62 = *(_BYTE *)&v81.Flags.0 & 1;
    v61[6] = v9;
    v61[5] = v62;
LABEL_86:
    ADAPTER_DISPLAY::SavePointerInfo(
      *(ADAPTER_DISPLAY **)(v9 + 2920),
      v81.VidPnSourceId,
      *(_BYTE *)&v81.Flags.0 & 1,
      v81.X,
      v81.Y,
      v6->X,
      v6->Y);
    if ( a1 == SESSION_VIEW::GetPrimaryDisplaySource(v76) )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v78);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v82);
      OutputDuplThunks<void (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *),_DXGKARG_SETPOINTERPOSITION const *>::RunForAdapter(
        (struct DXGADAPTER *)v9,
        v58,
        v6->VidPnSourceId,
        v59,
        (__int64)v6,
        (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, void (__fastcall *)(OUTPUTDUPL_MGR *, const struct _DXGKARG_SETPOINTERPOSITION *), __int64))_lambda_b9a5656a752cedcbf1444dc35c6078d9_::_lambda_invoker_cdecl_);
    }
    goto LABEL_88;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v66) = v81.Flags.0;
    v65[0] = v81.Y;
    LODWORD(v64) = v81.X;
    LODWORD(v63) = v81.VidPnSourceId;
    McTemplateK0pqtqq_EtwWriteTransfer(v16, &EventSetPointerPosition, v17, v9, v63, v64, *(_QWORD *)v65, v66);
  }
  v18 = *((_DWORD *)a1 + 272);
  v19 = 1;
  v20 = 1;
  LODWORD(v11) = -1073741811;
  if ( v18 == -1 )
  {
    goto LABEL_27;
  }
  v21 = *(_QWORD *)(v9 + 2920);
  if ( !v21 )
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
LABEL_27:
    LODWORD(v22) = -1073741811;
LABEL_28:
    WdLogSingleEntry4(2LL, *((unsigned int *)a1 + 4), *(int *)(v9 + 408), *(unsigned int *)(v9 + 404), (int)v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
      *((unsigned int *)a1 + 4),
      *(int *)(v9 + 408),
      *(unsigned int *)(v9 + 404),
      (int)v22,
      0LL);
    goto LABEL_29;
  }
  v67[0] = 0;
  IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled(v9, v18, v67);
  v22 = IsMonitorVirtualModeDisabled;
  if ( IsMonitorVirtualModeDisabled == -1073741632 )
  {
    v38 = 0;
    LODWORD(v22) = 0;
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
        v22,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_45;
    }
    v38 = v67[0];
  }
  if ( !v38 )
  {
    v19 = *(_BYTE *)(v21 + 289) == 0;
    v20 = *(_BYTE *)(v21 + 290) == 0;
  }
LABEL_45:
  if ( (int)v22 < 0 )
  {
    goto LABEL_28;
  }
LABEL_29:
  if ( v19 && v20 || (*(_BYTE *)&v81.Flags.0 & 1) == 0 || a5 )
  {
LABEL_83:
    LODWORD(v11) = ADAPTER_DISPLAY::DdiSetPointerPosition(*(ADAPTER_DISPLAY **)(v9 + 2920), &v81, v23);
    if ( (int)v11 < 0 )
    {
      WdLogSingleEntry1(1LL, 1972LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 1972LL, 0LL, 0LL, 0LL, 0LL);
    }
    v6 = (struct _DXGKARG_SETPOINTERPOSITION *)v75;
    goto LABEL_86;
  }
  CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation(*((_QWORD *)a1 + 1), *((_DWORD *)a1 + 4), v19);
  SavedCursor = DISPLAY_SOURCE::GetSavedCursor(a1, 0);
  v25 = SavedCursor;
  pPixels = (__int64)SavedCursor->pPixels;
  if ( pPixels )
  {
    Width = SavedCursor->Width;
    if ( Width <= *(_DWORD *)(v9 + 2240) && SavedCursor->Height <= *(_DWORD *)(v9 + 2244) )
    {
      v27 = *((_DWORD *)a1 + 174) - *((_DWORD *)a1 + 172);
      v28 = *((_DWORD *)v76 + 8) - *((_DWORD *)v76 + 6);
      v29 = *((_DWORD *)a1 + 175) - *((_DWORD *)a1 + 173);
      v30 = *((_OWORD *)a1 + 43);
      v31 = *((_DWORD *)a1 + 178);
      v32 = *((_DWORD *)v76 + 9) - *((_DWORD *)v76 + 7);
      v33 = *((_BYTE *)a1 + 704) == 0;
      v34 = *(_QWORD *)((char *)a1 + 708);
      v73 = *(_QWORD *)((char *)a1 + 708);
      v77 = v30;
      v68 = v27;
      v72 = v29;
      v69 = v32;
      if ( v33 )
      {
        v36 = DWORD1(v77);
        v35 = v77;
        v73 = *((_QWORD *)&v77 + 1);
      }
      else
      {
        v35 = 0;
        v68 = v34;
        v36 = 0;
        v72 = v31;
        v27 = v34;
        v29 = v31;
      }
      v39 = CurrentOrientation;
      v74 = v35;
      if ( ((CurrentOrientation - 1) & 0xFFFFFFFD) != 0 )
      {
        v40 = *(_DWORD *)(v75 + 4) * v29 / v28;
        v41 = v27;
      }
      else
      {
        v40 = *(_DWORD *)(v75 + 4) * v27 / v28;
        v41 = v29;
      }
      v42 = *(_DWORD *)(v75 + 8) * v41;
      CurrentOrientation = v40;
      v69 = v42 / v69;
      if ( v19 )
      {
        v81.X = v40 + v35;
        v81.Y = v69 + v36;
LABEL_53:
        FillClipParams(v25, a1, &v81, (struct CURSOR_CLIP_PARAMS *)&v79);
        if ( !HIDWORD(v80) )
        {
          if ( *((_BYTE *)a1 + 766) )
          {
            v56 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v9 + 2920), v25, v23);
            if ( v56 < 0 )
            {
              v57 = v56;
              WdLogSingleEntry4(2LL, *((unsigned int *)a1 + 4), *(int *)(v9 + 408), *(unsigned int *)(v9 + 404), v56);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DdiSetPointerShape failed while setting last saved cursor shape on VidPn Source 0x%I64x adapter 0x%I64x%"
                 "08I64x, returning 0x%I64x.",
                *((unsigned int *)a1 + 4),
                *(int *)(v9 + 408),
                *(unsigned int *)(v9 + 404),
                v57,
                0LL);
            }
            *((_BYTE *)a1 + 766) = 0;
          }
          goto LABEL_83;
        }
        ClippedCursor = DISPLAY_SOURCE::GetClippedCursor(a1, 0);
        v44 = ClippedCursor;
        v45 = (__int64)ClippedCursor->pPixels;
        if ( v45 && ClippedCursor->Width <= *(_DWORD *)(v9 + 2240) && ClippedCursor->Height <= *(_DWORD *)(v9 + 2244) )
        {
          ClipCurrentCursor(v25, ClippedCursor, (struct CURSOR_CLIP_PARAMS *)&v79);
          v44->VidPnSourceId = *((_DWORD *)a1 + 4);
          v47 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v9 + 2920), v44, v46);
          if ( v47 < 0 )
          {
            v48 = v47;
            WdLogSingleEntry4(2LL, *((unsigned int *)a1 + 4), *(int *)(v9 + 408), *(unsigned int *)(v9 + 404), v47);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DdiSetPointerShape failed while setting clipped shape on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
              *((unsigned int *)a1 + 4),
              *(int *)(v9 + 408),
              *(unsigned int *)(v9 + 404),
              v48,
              0LL);
          }
          *((_BYTE *)a1 + 766) = 1;
          goto LABEL_83;
        }
        WdLogSingleEntry3(2LL, ClippedCursor->Width, ClippedCursor->Height, v45);
        Height = v44->Height;
        v53 = L"GetClippedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.";
        v54 = v44->Width;
        v55 = (__int64)v44->pPixels;
        goto LABEL_82;
      }
      switch ( v39 )
      {
        case 1:
          goto LABEL_67;
        case 2:
          v49 = v68;
          v51 = v69 + v35;
          v81.X = v69 + v35;
          v50 = v29 + v36 - v25->Height - v40;
          break;
        case 3:
          v49 = v68;
          v51 = v68 + v35 - v40 - Width;
          v81.X = v51;
          v50 = v29 + v36 - v25->Height - v69;
          break;
        case 4:
          v49 = v68;
          v50 = v40 + v36;
          v51 = v68 + v35 - v69 - Width;
LABEL_70:
          v81.X = v51;
          break;
        default:
LABEL_67:
          if ( v39 != 1 )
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
            v29 = v72;
          }
          v51 = v35 + CurrentOrientation;
          v49 = v68;
          v50 = v36 + v69;
          goto LABEL_70;
      }
      v81.Y = v50;
      if ( (signed int)(v51 + v25->Width) < v35
        || v51 > (int)v73
        || (signed int)(v50 + v25->Height) < v36
        || v50 > SHIDWORD(v73) )
      {
        v81.X = v74 + v49 / 2;
        v81.Y = v36 + v29 / 2;
      }
      goto LABEL_53;
    }
  }
  WdLogSingleEntry3(2LL, SavedCursor->Width, SavedCursor->Height, pPixels);
  Height = v25->Height;
  v53 = L"GetSavedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.";
  v54 = v25->Width;
  v55 = (__int64)v25->pPixels;
LABEL_82:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v53, v54, Height, v55, 0LL, 0LL);
LABEL_88:
  if ( v78[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v78);
  }
LABEL_90:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v82);
  return (unsigned int)v11;
}
