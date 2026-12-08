/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$duration_cast@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@_JU?$ratio@$00$0JIJGIA@@3@$0A@@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@01@@Z
 *     ??$SpotlightHoverDelayMsLogging@AEBI@DesktopIconLayoutTelemetry@@SAXAEBI@Z
 *     ??$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z
 *     ??$SpotlightLaunched@_N_NJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0$$QEAJ0AEA_N2$$QEAI003@Z
 *     ??$SpotlightLaunched@AEA_N_NAEAJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAXAEA_N$$QEA_NAEAJ100$$QEAI113@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverControl@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?GetRegColor@@YAKKPEBGPEAK@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ
 *     ?now@system_clock@chrono@std@@SA?AV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@23@XZ
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     IListView_GetItemCount
 *     IListView_GetItemState
 *     IListView_GetSelectedCount
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
unsigned __int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // r15
  UINT code; // ecx
  int v8; // r12d
  unsigned int v9; // r15d
  int v10; // eax
  int v11; // r13d
  const WCHAR *v12; // r8
  __int64 v13; // r9
  int v14; // eax
  int (__fastcall ***v15)(_QWORD, GUID *, HWND *); // rcx
  int (__fastcall ***v16)(_QWORD, GUID *, tagPOINT *); // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  UINT_PTR v19; // rdx
  UINT v20; // r8d
  _QWORD *ItemPtr; // rdx
  int iSubItem; // ecx
  unsigned int v23; // r14d
  __int64 v24; // rdx
  int v25; // eax
  UINT uOldState; // r8d
  UINT uNewState; // r9d
  unsigned int iItem; // edx
  signed int ItemCount; // r13d
  signed int j; // r12d
  unsigned int v32; // edx
  int v33; // r12d
  HWND v34; // rcx
  int hwndFrom; // r8d
  int v36; // edx
  unsigned int v37; // r12d
  char v38; // al
  int v39; // ecx
  signed int i; // esi
  HWND v41; // rcx
  UINT DoubleClickTime; // eax
  HWND v43; // rcx
  __int64 v44; // r8
  const char *v45; // r9
  __int64 v46; // rcx
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // r8
  unsigned int v50; // r9d
  __int64 v51; // rdx
  CListViewHost *v52; // rcx
  int ItemAttributes; // eax
  unsigned int *v54; // r8
  const unsigned __int16 *v55; // rdx
  unsigned int v56; // ecx
  __int64 v57; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h] BYREF
  HWND hWnd; // [rsp+60h] [rbp-A0h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp-98h] BYREF
  struct _tagpropertykey lParam; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp-78h] BYREF
  WCHAR String1[264]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0;
  v5 = 0LL;
  code = a2->hdr.code;
  if ( code > 0xFFFFFF87 )
  {
    if ( code <= 0xFFFFFF9C )
    {
      if ( code == -100 )
      {
        return ((unsigned __int64)*((unsigned int *)this + 218) >> 1) & 1;
      }
      if ( code == -115 )
      {
        if ( (*((_DWORD *)this + 218) & 0x2000) == 0 && ((LOBYTE(a2->uOldState) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
        {
          for ( i = a2->iItem; i <= a2->iSubItem; ++i )
          {
            CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
          }
        }
        return v5;
      }
      if ( code != -114 )
      {
        if ( ((code + 111) & 0xFFFFFFFD) != 0 )
        {
          if ( code == -108 )
          {
            CListViewHost::_DoColumnClicked(this, a2->iSubItem);
          }
          else if ( code == -104 )
          {
            return 1LL;
          }
          else if ( code == -101 && (a2->uChanged & 8) != 0 )
          {
            if ( (*((_DWORD *)this + 218) & 0x2000) == 0 )
            {
              uOldState = a2->uOldState;
              uNewState = a2->uNewState;
              if ( (((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0 )
              {
                iItem = a2->iItem;
                if ( iItem == -1 )
                {
                  if ( (uNewState & 2) != 0 )
                  {
                    ItemCount = IListView_GetItemCount(*((_QWORD *)this + 112));
                    for ( j = 0; j < ItemCount; ++j )
                    {
                      CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
                    }
                  }
                  else
                  {
                    CListViewHost::_OnClearSelection(this);
                  }
                }
                else
                {
                  CListViewHost::_OnSelectionChange(this, iItem, uOldState, uNewState);
                }
              }
            }
            if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 254) & 0x4040000) != 0 )
            {
              v32 = a2->iItem;
              if ( v32 == -1 )
              {
                v33 = IListView_GetItemCount(*((_QWORD *)this + 112));
                if ( v33 > 0 )
                {
                  do
                  {
                    CListViewHost::_OnCheckStateChange((HDSA **)this, v4++, a2);
                  }
                  while ( (int)v4 < v33 );
                }
              }
              else
              {
                CListViewHost::_OnCheckStateChange((HDSA **)this, v32, a2);
              }
            }
          }
        }
        else
        {
          if ( (*((_BYTE *)this + 872) & 2) == 0 )
          {
            Point = 0LL;
            if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
            {
              (*(void (__fastcall **)(tagPOINT, POINT *))(**(_QWORD **)&Point + 48LL))(Point, &a2->ptAction);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
          }
          return 0LL;
        }
        return v5;
      }
      if ( (*((_BYTE *)this + 872) & 2) != 0 )
      {
        return v5;
      }
      v34 = (HWND)*((_QWORD *)this + 106);
      if ( v34 )
      {
        SendMessageW(v34, 0x1Fu, 0LL, 0LL);
      }
      hwndFrom = (int)a2[1].hdr.hwndFrom;
      v36 = (32 * (hwndFrom & 1)) | 8;
      if ( (hwndFrom & 2) == 0 )
      {
        v36 = 32 * ((__int64)a2[1].hdr.hwndFrom & 1);
      }
      v37 = v36 | 4;
      if ( (hwndFrom & 4) == 0 )
      {
        v37 = v36;
      }
      Point = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) == 1
            && CListViewHost::IsDesktopSpotlightIcon(this, a2) )
          {
            KillTimer(*((HWND *)this + 106), 0x40uLL);
          }
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v37);
        }
        else if ( CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
        {
          v38 = IsFolderOptionsSingleClickSettingEnabled();
          LOBYTE(v57) = v38;
          if ( !*((_BYTE *)this + 1128) || v38 )
          {
            LODWORD(hWnd) = (*(__int64 (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v37);
            LODWORD(v58) = -114;
            v39 = *((_DWORD *)this + 254);
            BYTE1(v57) = (v39 & 0x8000000) != 0;
            WORD1(v57) = 0;
            HIDWORD(v58) = v39;
            BYTE4(v57) = 0;
            DesktopIconLayoutTelemetry::SpotlightLaunched<bool &,bool,long &,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
              &v57,
              (char *)&v57 + 4,
              (int *)&hWnd,
              (char *)&v57 + 3,
              (char *)this + 1128,
              (char *)this + 1129,
              (int *)&v58 + 1,
              (char *)&v57 + 2,
              (char *)&v57 + 1,
              (int *)&v58);
          }
          else
          {
            *((_BYTE *)this + 1128) = 0;
          }
        }
        else
        {
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v37);
        }
      }
LABEL_192:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
      return v5;
    }
    if ( code != -12 )
    {
      if ( code + 8 <= 1 )
      {
        Point = 0LL;
        if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
        {
          LOBYTE(v4) = a2->hdr.code == -7;
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 192LL))(Point, v4);
        }
        if ( a2->hdr.code == -7 )
        {
          CListViewHost::_FocusOnSomething(this);
        }
      }
      else
      {
        if ( code == -5 )
        {
          if ( GetKeyState(16) < 0 )
          {
            v51 = (unsigned int)a2->iItem;
            if ( (int)v51 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 112), v51, v49, v50) )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 112) + 160LL))(
                *((_QWORD *)this + 112),
                0xFFFFFFFFLL,
                0xFFFFFFFFLL,
                2LL,
                0);
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 112) + 160LL))(
                *((_QWORD *)this + 112),
                (unsigned int)a2->iItem,
                0xFFFFFFFFLL,
                2LL,
                2);
            }
          }
          if ( DesktopIconLayoutTelemetry::IsEnabled(v48) && CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::GetImpl'::`2'::impl)
              && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
            {
              *((_BYTE *)this + 1131) = 1;
            }
            LOBYTE(v57) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) != 0;
            DesktopIconLayoutTelemetry::SpotlightIconRightClicked<bool>((char *)&v57);
          }
          return v5;
        }
        if ( code == -3 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::GetImpl'::`2'::impl) )
          {
            *((_BYTE *)this + 1131) = 1;
          }
          if ( *((_BYTE *)this + 1130) )
          {
            *((_BYTE *)this + 1130) = 0;
            *((_DWORD *)this + 284) = -1;
            KillTimer(*((HWND *)this + 106), 0x60uLL);
          }
          if ( CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
          {
            *((_BYTE *)this + 1128) = 1;
            DesktopIconLayoutTelemetry::SpotlightIconDoubleClickLaunch(v46);
            LODWORD(hWnd) = -3;
            v47 = *((_DWORD *)this + 254);
            LOBYTE(v57) = (v47 & 0x8000000) != 0;
            HIDWORD(v58) = v47;
            *(_WORD *)((char *)&v57 + 3) = 1;
            LODWORD(v58) = 0;
            *(_WORD *)((char *)&v57 + 1) = 0;
            DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
              (_BYTE *)&v57 + 1,
              (char *)&v57 + 2,
              (int *)&v58,
              (char *)&v57 + 3,
              (char *)this + 1128,
              (char *)this + 1129,
              (int *)&v58 + 1,
              (char *)&v57 + 4,
              (char *)&v57,
              (int *)&hWnd,
              v57,
              v58,
              (__int64)hWnd);
          }
          return v5;
        }
        if ( code != -2 )
        {
          return v5;
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::GetImpl'::`2'::impl) )
          {
            *((_BYTE *)this + 1131) = 1;
          }
          if ( *((_BYTE *)this + 1130) )
          {
            *((_BYTE *)this + 1130) = 0;
            *((_DWORD *)this + 284) = -1;
            KillTimer(*((HWND *)this + 106), 0x60uLL);
          }
          if ( CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
          {
            *((_QWORD *)this + 143) = *std::chrono::system_clock::now((__int64 *)&Point);
            v43 = (HWND)*((_QWORD *)this + 106);
            if ( v43 )
            {
              SendMessageW(v43, 0x1Fu, 0LL, 0LL);
            }
            if ( GetKeyState(16) >= 0
              && GetKeyState(17) >= 0
              && GetKeyState(18) >= 0
              && !(unsigned __int8)IsFolderOptionsSingleClickSettingEnabled() )
            {
              CListViewHost::SingleClickForSpotlight(this, a2, v44, v45);
            }
          }
          return v5;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) != 1
          || !CListViewHost::IsDesktopSpotlightIcon(this, a2)
          || GetKeyState(16) < 0
          || GetKeyState(17) < 0
          || GetKeyState(18) < 0
          || (*((_BYTE *)this + 872) & 2) != 0 )
        {
          return v5;
        }
        v41 = (HWND)*((_QWORD *)this + 106);
        if ( v41 )
        {
          SendMessageW(v41, 0x1Fu, 0LL, 0LL);
        }
        Point = 0LL;
        if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
        {
          DoubleClickTime = GetDoubleClickTime();
          SetTimer(*((HWND *)this + 106), 0x40uLL, DoubleClickTime, 0LL);
        }
      }
      goto LABEL_192;
    }
    if ( a2->iItem == 1 )
    {
      return 8LL * (*((_DWORD *)this + 218) & 4);
    }
    if ( a2->iItem != 65537 )
    {
      return v5;
    }
    Point = 0LL;
    if ( (int)CListViewHost::_GetItem(this, a2->lParam, (struct IItem **)&Point) >= 0
      && (*((_BYTE *)this + 872) & 4) != 0
      && !(*(unsigned int (__fastcall **)(tagPOINT))(**(_QWORD **)&Point + 56LL))(Point) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v52, *(struct IItem **)&Point, 67117056);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v54 = &g_crAltColor;
        v55 = L"AltColor";
        v56 = 16711680;
LABEL_202:
        a2[1].hdr.code = GetRegColor(v56, v55, v54);
        goto LABEL_203;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v54 = &g_crAltEncryptedColor;
        v55 = L"AltEncryptionColor";
        v56 = 889363;
        goto LABEL_202;
      }
    }
LABEL_203:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
    return v5;
  }
  if ( code == -121 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverControl>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverControl>::GetImpl'::`2'::impl) )
    {
      return v5;
    }
    if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
    {
      *((_BYTE *)this + 1130) = 0;
      *((_DWORD *)this + 284) = -1;
      KillTimer(*((HWND *)this + 106), 0x60uLL);
      return v5;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::GetImpl'::`2'::impl)
      && !*((_BYTE *)this + 1131) )
    {
      return 0LL;
    }
    DesktopIconLayoutTelemetry::TraceLoggingInfo("Hottrack on spotlight icon");
    std::chrono::system_clock::now((__int64 *)&Point);
    *(_QWORD *)&Point -= *((_QWORD *)this + 143);
    std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1000>>,__int64,std::ratio<1,10000000>,0>(
      &hWnd,
      (__int64 *)&Point);
    if ( (__int64)hWnd < 250 )
    {
      return 0LL;
    }
    v25 = a2->iItem;
    *((_DWORD *)this + 283) = v25;
    if ( *((_BYTE *)this + 1130) )
    {
      return 0LL;
    }
    *((_BYTE *)this + 1130) = 1;
    *((_DWORD *)this + 284) = v25;
    DesktopIconLayoutTelemetry::TraceLoggingInfo("Timer started for spotlight hover");
    LODWORD(v58) = 5;
    DesktopIconLayoutTelemetry::SpotlightHoverDelayMsLogging<unsigned int const &>((int *)&v58);
    v20 = 5;
    v19 = 96LL;
    goto LABEL_43;
  }
  if ( code <= 0xFFFFFF50 )
  {
    switch ( code )
    {
      case 0xFFFFFF50:
        return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
      case 0xFFFFFF43:
        if ( (*((_DWORD *)this + 254) & 0x8000000) == 0 || (int)IListView_GetSelectedCount(*((_QWORD *)this + 112)) <= 0 )
        {
          return v5;
        }
        if ( a2->iItem == 1 )
        {
          v24 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
          {
            return v5;
          }
          v24 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v24, 1LL);
        return v5;
      case 0xFFFFFF44:
        if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
        {
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
          if ( ItemPtr )
          {
            iSubItem = a2->iSubItem;
            v23 = 1;
            if ( (iSubItem & 1) == 0 )
            {
              v23 = (iSubItem & 2) != 0 ? 2 : 4;
            }
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 129) + 352LL))(
              *((_QWORD *)this + 129),
              ItemPtr[1],
              v23,
              7LL);
          }
        }
        return v5;
      case 0xFFFFFF46:
        return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    }
    if ( code != -181 )
    {
      switch ( code )
      {
        case 0xFFFFFF4C:
          v14 = *((_DWORD *)this + 218);
          if ( (v14 & 0x400) == 0 )
          {
            *((_DWORD *)this + 218) = v14 | 0x400;
            hWnd = 0LL;
            v15 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 115);
            if ( v15 && (**v15)(v15, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
            {
              (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
            }
            v16 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 117);
            if ( v16 )
            {
              Point = 0LL;
              if ( (**v16)(v16, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
              {
                (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
            }
            KillTimer(*((HWND *)this + 106), 4uLL);
            *((_DWORD *)this + 218) &= ~0x800u;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(
                v17,
                &Shell32_DefView_Scroll_Info,
                v18,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&lParam);
            }
            CListViewHost::_StartListViewDoneEvent(this);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hWnd);
          }
          TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
          return v5;
        case 0xFFFFFF4D:
          v8 = -1;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129)
                                                                                       + 208LL))(
                 *((_QWORD *)this + 129),
                 0LL,
                 0LL,
                 &lParam) >= 0 )
          {
            v9 = a2->iItem - 1;
            v10 = IListView_GetItemCount(*((_QWORD *)this + 112));
            LODWORD(v58) = v10;
            v11 = 0;
            do
            {
              if ( v11 >= v10 )
              {
                break;
              }
              if ( ++v9 == v10 )
              {
                if ( (a2->uNewState & 0x20) == 0 )
                {
                  return v8;
                }
                v9 = 0;
              }
              Point = 0LL;
              if ( (int)CListViewHost::_GetItem(this, v9, (struct IItem **)&Point) >= 0
                && (*(int (__fastcall **)(tagPOINT, _QWORD, struct _tagpropertykey *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                     Point,
                     0LL,
                     &lParam,
                     &pvar,
                     &hWnd) >= 0 )
              {
                if ( (CListViewHost::_PropVariantToText(this, &lParam, &pvar, (char *)String1, 0x104u) & 0x80000000) == 0 )
                {
                  v12 = *(const WCHAR **)&a2->uChanged;
                  v13 = -1LL;
                  do
                  {
                    ++v13;
                  }
                  while ( v12[v13] );
                  if ( IntlStrEqWorkerW(0, String1, v12, v13) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->uChanged) )
                  {
                    v8 = v9;
                  }
                }
                PropVariantClear(&pvar);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
              ++v11;
              v10 = v58;
            }
            while ( v8 == -1 );
          }
          return v8;
        case 0xFFFFFF4F:
          return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
      }
      return v5;
    }
    v19 = 4LL;
    v20 = 250;
LABEL_43:
    SetTimer(*((HWND *)this + 106), v19, v20, 0LL);
    return v5;
  }
  switch ( code )
  {
    case 0xFFFFFF51:
      return CListViewHost::_OnBeginLabelEdit(this, (const struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF5A:
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 112) + 520LL))(*((_QWORD *)this + 112), &hWnd) >= 0 )
      {
        lParam.fmtid = 0LL;
        SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&lParam);
        Point.x = *(_DWORD *)lParam.fmtid.Data4;
        Point.y = *(_DWORD *)&lParam.fmtid.Data2;
        ClientToScreen(hWnd, &Point);
        CListViewHost::_DoColumnOverflowMenu((HWND *)this, a2->iSubItem, &Point);
      }
      return v5;
    case 0xFFFFFF5C:
      CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
      return v5;
  }
  if ( code != -161 )
  {
    if ( code == -158 )
    {
      CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
    }
    else if ( code == -155 )
    {
      CListViewHost::_HandleKeyDown(this, (const struct tagLVKEYDOWN *)a2);
    }
    return v5;
  }
  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 && (a2->iItem & 1) != 0 )
  {
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
    {
      v5 = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
             Point,
             *(_QWORD *)&a2->ptAction.y,
             LODWORD(a2->lParam)) >= 0;
    }
    goto LABEL_192;
  }
  return v5;
}
