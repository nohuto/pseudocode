/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ??$SpotlightLaunched@_N_NAEAJ_NAEA_NAEA_NI_N_NH@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEAJ0AEA_N2$$QEAI00$$QEAH@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 *     DefSubclassProc
 *     DrawMenuItem
 *     MeasureMenuItem
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_ViewSubclassWndProc(
        CListViewHost *this,
        HWND hWnd,
        UINT uMsg,
        UINT_PTR uIDEvent,
        LPARAM lParam)
{
  int v9; // ebx
  LRESULT v10; // r14
  int updated; // eax
  int v12; // ecx
  int ColumnIconIndex; // eax
  int Host; // eax
  LONG v15; // ecx
  const char *v16; // r9
  int v17; // eax
  char v18; // r14
  __int64 v19; // r8
  const char *v20; // r9
  int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  int *v24; // r9
  HWND v25; // rbx
  DWORD MessagePos; // eax
  unsigned __int64 v27; // rax
  __int64 (__fastcall *v28)(HWND, _QWORD, UINT_PTR, LPARAM); // rax
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  struct IListControlHost *v33; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v34; // [rsp+68h] [rbp-98h] BYREF
  struct _tagpropertykey Point; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v36[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v9 = 0;
  v10 = 0LL;
  if ( uMsg <= 0x2C )
  {
    if ( uMsg != 44 )
    {
      switch ( uMsg )
      {
        case 5u:
          if ( (*((_BYTE *)this + 1016) & 0x20) != 0 )
          {
            CListViewHost::_SetRedraw(this, 0);
          }
          v10 = DefSubclassProc(hWnd, uMsg, uIDEvent, lParam);
          updated = CListViewHost::UpdateImagesPerWorkArea(this);
          if ( updated < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1081LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)updated);
          }
          if ( (*((_BYTE *)this + 1016) & 0x20) != 0 )
          {
            CListViewHost::_SetRedraw(this, 1);
          }
          break;
        case 0xAu:
          v12 = 0;
          if ( !uIDEvent )
          {
            v12 = 2;
          }
          *((_DWORD *)this + 218) = *((_DWORD *)this + 218) & 0xFFFFFFFD | v12;
          goto LABEL_85;
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback(this);
          goto LABEL_85;
        case 0x1Au:
          CListViewHost::_OnWinIniChange(this, uIDEvent, (const unsigned __int16 *)lParam);
          goto LABEL_85;
        case 0x21u:
          if ( (_WORD)lParam != 1 )
          {
            goto LABEL_85;
          }
          GetCursorPos((LPPOINT)&Point);
          ScreenToClient(*((HWND *)this + 107), (LPPOINT)&Point);
          SendMessageW(*((HWND *)this + 107), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( *(_DWORD *)&Point.fmtid.Data4[4] != -1 && (Point.fmtid.Data4[0] & 0xE) != 0
            || *(_DWORD *)Point.fmtid.Data4 == 0x10000000 )
          {
            v10 = 3LL;
          }
          else
          {
            v10 = 1LL;
          }
          break;
        case 0x2Bu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 219) )
          {
            goto LABEL_85;
          }
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129)
                                                                                       + 208LL))(
                 *((_QWORD *)this + 129),
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, WCHAR *, __int64))(**((_QWORD **)this + 129)
                                                                                         + 136LL))(
                 *((_QWORD *)this + 129),
                 &Point,
                 v36,
                 260LL) >= 0 )
          {
            ColumnIconIndex = CListViewHost::_GetColumnIconIndex(this, &Point);
            DrawMenuItem(lParam, v36, ColumnIconIndex, 0LL, 0);
          }
          break;
        default:
          goto LABEL_85;
      }
      return v10;
    }
    if ( *(_DWORD *)lParam == 1 && *((_DWORD *)this + 219) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129) + 208LL))(
             *((_QWORD *)this + 129),
             0LL,
             (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
             &Point) >= 0
        && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, WCHAR *, __int64))(**((_QWORD **)this + 129) + 136LL))(
             *((_QWORD *)this + 129),
             &Point,
             v36,
             260LL) >= 0 )
      {
        return MeasureMenuItem(lParam, v36, 1, 0LL);
      }
      return v10;
    }
    goto LABEL_85;
  }
  if ( uMsg > 0x4A9 )
  {
    if ( uMsg == 1194 )
    {
      CListViewHost::_OnDelayedGroupCollectionChanged(this);
      return v10;
    }
    if ( uMsg == 1204 )
    {
      CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 128));
      return v10;
    }
    goto LABEL_85;
  }
  if ( uMsg == 1193 )
  {
    CListViewHost::_OnColumnOrderChanged(this);
    RedrawWindow(*((HWND *)this + 107), 0LL, 0LL, 0x105u);
    return v10;
  }
  if ( uMsg == 78 )
  {
    if ( (*((_DWORD *)this + 218) & 0x100) != 0
      && (*(_QWORD *)(lParam + 8) != 1LL || (unsigned int)(*(_DWORD *)(lParam + 16) + 104) > 1) )
    {
      goto LABEL_85;
    }
    if ( *(_QWORD *)(lParam + 8) == 1LL )
    {
      v9 = 1;
      v27 = CListViewHost::_OnLVNotify(this, (struct tagNMLISTVIEW *)lParam);
    }
    else
    {
      if ( GetParent(*(HWND *)lParam) != *((HWND *)this + 107) )
      {
        goto LABEL_80;
      }
      v9 = 1;
      v27 = CListViewHost::_OnHdrNotify(this, (struct tagNMHEADERW *)lParam);
    }
    v10 = v27;
LABEL_80:
    if ( v9 )
    {
      return v10;
    }
    goto LABEL_85;
  }
  if ( uMsg != 123 )
  {
    if ( uMsg != 275 )
    {
      goto LABEL_85;
    }
    switch ( uIDEvent )
    {
      case 4uLL:
        KillTimer(hWnd, 4uLL);
        CListViewHost::_OnScrollTimerExpired(this);
        return v10;
      case 0xDuLL:
        KillTimer(hWnd, 0xDuLL);
        if ( *((_BYTE *)this + 1129) )
        {
          v33 = 0LL;
          Host = CListViewHost::_GetHost(this, &v33);
          v31 = Host;
          if ( Host >= 0 )
          {
            v31 = (*(__int64 (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v33 + 24LL))(v33, 0LL);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1102LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)Host);
          }
          v32 = 0;
          v15 = *((_DWORD *)this + 254);
          LOBYTE(v30) = (v15 & 0x8000000) != 0;
          *(_WORD *)((char *)&v30 + 1) = 1;
          v34.x = v15;
          *(_WORD *)((char *)&v30 + 3) = 1;
          DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long &,bool,bool &,bool &,unsigned int,bool,bool,int>(
            (_BYTE *)&v30 + 4,
            (char *)&v30 + 3,
            &v31,
            (char *)&v30 + 2,
            (char *)this + 1128,
            (char *)this + 1129,
            &v34,
            (char *)&v30 + 1,
            (char *)&v30,
            &v32,
            v30);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v33);
        }
        goto LABEL_85;
      case 0x60uLL:
        DesktopIconLayoutTelemetry::TraceLoggingInfo("Spotlight hover timer over");
        if ( !KillTimer(hWnd, 0x60uLL) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x462,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            v16);
        }
        *((_BYTE *)this + 1130) = 0;
        if ( !CListViewHost::IsDesktopSpotlightIcon(this, *((_DWORD *)this + 283))
          || *((_DWORD *)this + 283) != *((_DWORD *)this + 284) )
        {
          goto LABEL_85;
        }
        v33 = 0LL;
        v17 = CListViewHost::_GetHost(this, &v33);
        if ( v17 >= 0 )
        {
          v18 = *((_BYTE *)this + 1129);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 112) + 160LL))(
            *((_QWORD *)this + 112),
            0xFFFFFFFFLL,
            0xFFFFFFFFLL,
            2LL,
            0);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 112) + 160LL))(
            *((_QWORD *)this + 112),
            *((unsigned int *)this + 283),
            0xFFFFFFFFLL,
            2LL,
            2);
          v21 = CListViewHost::ShowContextMenuForSpotlight(this, *((_DWORD *)this + 283), v19, v20);
          if ( v21 >= 0 )
          {
            DesktopIconLayoutTelemetry::SpotlightFlyoutOnIconHovered((__int64)retaddr);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1140LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v21);
          }
          if ( !v18 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 112) + 160LL))(
              *((_QWORD *)this + 112),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1128LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v17);
        }
        break;
      default:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl)
          || uIDEvent != 64 )
        {
          if ( (*((_DWORD *)this + 218) & 0x100) == 0 && (uIDEvent == 1 || uIDEvent == 32) )
          {
            KillTimer(hWnd, 1uLL);
            KillTimer(hWnd, 0x20uLL);
            *((_BYTE *)this + 785) = 1;
            CListViewHost::_SetRedraw(this, 0);
            CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 0, v23, v24);
            *((_BYTE *)this + 777) = 0;
            *((_BYTE *)this + 785) = 0;
            return v10;
          }
          goto LABEL_85;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) != 1 )
        {
LABEL_85:
          v28 = (__int64 (__fastcall *)(HWND, _QWORD, UINT_PTR, LPARAM))qword_180824BD8;
          if ( qword_180824BD8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))-1LL )
          {
            GetProcFromComCtl32((__int64 *)&qword_180824BD8, (const CHAR *)0x19D);
            v28 = (__int64 (__fastcall *)(HWND, _QWORD, UINT_PTR, LPARAM))qword_180824BD8;
          }
          if ( v28 )
          {
            return v28(hWnd, uMsg, uIDEvent, lParam);
          }
          else
          {
            return 0LL;
          }
        }
        v33 = 0LL;
        v22 = CListViewHost::_GetHost(this, &v33);
        if ( v22 >= 0 )
        {
          DesktopIconLayoutTelemetry::SpotlightIconSingleClickLaunch((__int64)retaddr);
          (*(void (__fastcall **)(struct IListControlHost *, __int64))(*(_QWORD *)v33 + 24LL))(v33, 1LL);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1159LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v22);
        }
        break;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v33);
    goto LABEL_85;
  }
  v25 = (HWND)SendMessageW(*((HWND *)this + 107), 0x101Fu, 0LL, 0LL);
  if ( GetFocus() != v25 )
  {
    goto LABEL_85;
  }
  v34.x = (__int16)lParam;
  v34.y = SWORD1(lParam);
  if ( lParam == -1 )
  {
    MessagePos = GetMessagePos();
    v34.x = (__int16)MessagePos;
    v34.y = SHIWORD(MessagePos);
  }
  CListViewHost::_DoColumnsMenu((HWND *)this, &v34);
  return v10;
}
