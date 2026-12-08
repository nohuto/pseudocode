/*
 * XREFs of ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 *     ?_OnClipboardChange@CDefView@@AEAA_JXZ
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?_OnItemMoved@CDefView@@AEAAXXZ
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnThemeChange@CDefView@@AEAAXXZ
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_PaintErrMsg@CDefView@@AEAAXPEAUHWND__@@@Z
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SetFocus@CDefView@@AEAAXXZ
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ
 *     ?GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?OnDPIChanged@CDefView@@AEAAXXZ
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
 *     ?start@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator()
 *     IconCacheFlush
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
LRESULT __fastcall CDefView::WndProc(CDefView *this, HWND a2, __int64 a3, unsigned __int64 a4, HGESTUREINFO lParam)
{
  UINT v6; // r14d
  CDefView *v7; // rdi
  int v8; // ebx
  LRESULT v9; // r12
  int v10; // r13d
  HWND v11; // rcx
  __int64 SysColorBrush; // rax
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  HWND v19; // rcx
  int *v20; // r9
  int v21; // eax
  HWND v22; // rcx
  __int64 v23; // rcx
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // r9
  int v25; // eax
  int v26; // ecx
  HWND v27; // rbx
  HWND v28; // rax
  HDC v29; // r12
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rbx
  __int64 v32; // rcx
  void (*v33)(void); // rax
  int v34; // eax
  int v35; // ecx
  _QWORD *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rax
  COLORREF v41; // eax
  HWND v42; // rax
  HWND v43; // rcx
  HWND Parent; // rcx
  HGESTUREINFO v45; // rax
  HWND v46; // rcx
  LPARAM v47; // rax
  HWND v48; // rcx
  int v49; // ebx
  HGESTUREINFO v50; // rbx
  unsigned int i; // r14d
  int KeyStateFlagsFromKeyState; // eax
  __int64 v53; // rcx
  CEventResult *v54; // rcx
  __int64 v55; // rcx
  char v56; // [rsp+30h] [rbp-A1h]
  HWND hWndTo; // [rsp+38h] [rbp-99h] BYREF
  int v58; // [rsp+44h] [rbp-8Dh]
  UINT v59; // [rsp+48h] [rbp-89h] BYREF
  HWND hWndRemove; // [rsp+50h] [rbp-81h] BYREF
  int v61; // [rsp+58h] [rbp-79h] BYREF
  tagPOINT Points; // [rsp+60h] [rbp-71h] BYREF
  __int64 v63; // [rsp+68h] [rbp-69h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+70h] [rbp-61h] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp-11h] BYREF
  HDC retaddr; // [rsp+128h] [rbp+57h]

  v6 = a3;
  v59 = a3;
  v7 = this;
  hWndRemove = a2;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  if ( (unsigned int)a3 > 0x204 )
  {
    if ( (unsigned int)a3 > 0x4A3 )
    {
      if ( (unsigned int)a3 > 0x4AF )
      {
        if ( (_DWORD)a3 == 1200 )
        {
          if ( a4 == *((_QWORD *)this + 161) )
          {
            CDefView::_OnItemCountDone(this);
          }
          goto LABEL_233;
        }
        if ( (_DWORD)a3 == 1201 )
        {
          if ( *((_DWORD *)this + 328) && *((_DWORD *)this + 244) == (_DWORD)lParam )
          {
            CDefView::_OnCollectionCreated(this);
          }
          goto LABEL_233;
        }
        if ( (_DWORD)a3 != 1202 )
        {
          if ( (_DWORD)a3 == 1203 )
          {
            CDefView::_OnItemMoved(this);
            goto LABEL_233;
          }
          if ( (_DWORD)a3 == 1206 )
          {
            *((_DWORD *)this + 216) |= 0x4000000u;
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 169) + 296LL))(*((_QWORD *)this + 169));
            *((_DWORD *)v7 + 216) &= ~0x4000000u;
            goto LABEL_233;
          }
          goto LABEL_144;
        }
        if ( !CDefView::IsGroupView((CDefView *)((char *)this + 400)) || a4 != *((_QWORD *)v7 + 161) )
        {
          goto LABEL_233;
        }
        this = v7;
      }
      else
      {
        switch ( (_DWORD)a3 )
        {
          case 0x4AF:
            goto LABEL_233;
          case 0x4A4:
            CDefView::_OnEnumDoneMessage(this);
            goto LABEL_233;
          case 0x4A5:
            v13 = (__int64 *)*((_QWORD *)this + 113);
            if ( !v13 )
            {
              goto LABEL_233;
            }
            v14 = *v13;
            v15 = *((_QWORD *)v7 + 87);
            v16 = 74LL;
            goto LABEL_216;
          case 0x4A6:
            if ( (*((_DWORD *)this + 216) & 0x20000) == 0 )
            {
              CDefView::_ReloadView((__int64)this, 23);
            }
            goto LABEL_233;
          case 0x4AC:
            v33 = **(void (***)(void))lParam;
            goto LABEL_87;
          case 0x4AD:
            if ( a4 == *((_QWORD *)this + 161) )
            {
              v54 = (CEventResult *)*((_QWORD *)this + 120);
              if ( v54 )
              {
                CEventResult::SignalDone(v54, (int)lParam);
                *((_QWORD *)v7 + 120) = 0LL;
              }
              if ( (int)lParam < 0 )
              {
                CDefView::_StopCollection(v7);
              }
            }
            goto LABEL_233;
        }
        if ( (_DWORD)a3 != 1198 )
        {
          goto LABEL_144;
        }
        if ( a4 != *((_QWORD *)this + 161) )
        {
          goto LABEL_233;
        }
      }
      CDefView::_OnItemCountChanged(this);
      goto LABEL_233;
    }
    if ( (_DWORD)a3 == 1187 )
    {
      CDefView::_OnSelectionOrFocusChanged(this);
      goto LABEL_233;
    }
    if ( (unsigned int)a3 > 0x311 )
    {
      if ( (_DWORD)a3 != 792 )
      {
        switch ( (_DWORD)a3 )
        {
          case 0x319:
            v10 = 1;
            if ( (WORD1(lParam) & 0xFFF) == 0xE )
            {
              KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
              v10 = CDefView::_InvokeContextMenuVerbOnSelection((HLOCAL *)v7, "play", KeyStateFlagsFromKeyState) != 0;
            }
            goto LABEL_233;
          case 0x31A:
            if ( (*((_DWORD *)this + 216) & 0x20000) == 0 )
            {
              CDefView::_OnThemeChange(this);
            }
            goto LABEL_233;
          case 0x401:
            CDefView::SelectItem((IShellFolder **)this, (const ITEMIDLIST *)lParam, a4);
            goto LABEL_233;
          case 0x405:
            if ( a4 )
            {
              v50 = lParam + 4;
              for ( i = 0; i < a4; ++i )
              {
                CDefView::SelectAndPositionItem(
                  (IShellFolder **)v7,
                  *((const ITEMIDLIST **)v50 - 2),
                  *((_DWORD *)v50 - 2),
                  (struct tagPOINT *)((unsigned __int64)v50 & -(__int64)(*((_DWORD *)v50 - 1) != 0)));
                v50 += 6;
              }
              v6 = v59;
            }
            goto LABEL_233;
          case 0x4A1:
            CDefView::_FireFolderTypeKnownEvent(this);
            if ( *((_DWORD *)v7 + 126) )
            {
              v49 = *((_DWORD *)v7 + 180);
              CDefView::_SetUpMenus(v7, v49);
              *((_DWORD *)v7 + 180) = v49;
            }
            goto LABEL_233;
        }
        goto LABEL_144;
      }
      v53 = *((_QWORD *)this + 158);
      if ( !v53 || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v53 + 48LL))(v53, &v61) < 0 || !v61 )
      {
        goto LABEL_233;
      }
      Parent = GetParent(hWndRemove);
    }
    else
    {
      switch ( (_DWORD)a3 )
      {
        case 0x311:
          v48 = (HWND)*((_QWORD *)this + 88);
          if ( v48 )
          {
            InvalidateRect(v48, 0LL, 0);
          }
          goto LABEL_74;
        case 0x205:
          goto LABEL_166;
        case 0x20A:
          if ( (a4 & 8) != 0 )
          {
            if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
            {
              DesktopIconLayoutTelemetry::GridSizeChangeFromScroll((__int64)this);
            }
            CDefView::OnScrollImageSize((struct IViewSettings **)v7 + 41, SWORD1(a4));
            goto LABEL_233;
          }
          goto LABEL_29;
        case 0x2E2:
          CDefView::OnDPIChanged(this);
          goto LABEL_233;
        case 0x308:
          v46 = (HWND)*((_QWORD *)this + 112);
          if ( v46 )
          {
            if ( v46 == *((HWND *)v7 + 87) )
            {
              *((_QWORD *)v7 + 112) = 0LL;
            }
            else
            {
              SendMessageW(v46, a3, a4, (LPARAM)lParam);
            }
          }
          if ( (*((_BYTE *)v7 + 864) & 8) == 0 )
          {
            goto LABEL_233;
          }
          SysColorBrush = CDefView::_OnClipboardChange(v7);
          goto LABEL_26;
      }
      if ( (_DWORD)a3 != 781 )
      {
        if ( (_DWORD)a3 == 783 )
        {
          goto LABEL_233;
        }
        goto LABEL_144;
      }
      Parent = (HWND)*((_QWORD *)this + 112);
      if ( (HWND)a4 == Parent )
      {
        v45 = lParam;
        if ( lParam == *((HGESTUREINFO *)v7 + 87) )
        {
          v45 = 0LL;
        }
        *((_QWORD *)v7 + 112) = v45;
        goto LABEL_74;
      }
      if ( !Parent )
      {
        goto LABEL_233;
      }
    }
    SysColorBrush = SendMessageW(Parent, v6, a4, (LPARAM)lParam);
    goto LABEL_26;
  }
  if ( (_DWORD)a3 != 516 )
  {
    if ( (unsigned int)a3 <= 0x34 )
    {
      if ( (_DWORD)a3 == 52 )
      {
        if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
        {
          CDefView::_SetViewColors(this);
        }
        goto LABEL_233;
      }
      if ( (unsigned int)a3 <= 0xF )
      {
        if ( (_DWORD)a3 != 15 )
        {
          switch ( (_DWORD)a3 )
          {
            case 1:
              SysColorBrush = CDefView::_OnCreate(this, hWndRemove);
              break;
            case 2:
              CDefView::_DestroyView(this, 0);
              IUnknown_SetSite(*((IUnknown **)v7 + 79), 0LL);
              SafeRelease<IContextMenu>((IUnknown *)v7 + 79);
              IUnknown_SetSite(*((IUnknown **)v7 + 179), 0LL);
              SafeRelease<IContextMenu>((IUnknown *)v7 + 179);
              if ( (*((_BYTE *)v7 + 864) & 8) != 0 )
              {
                ChangeClipboardChain(hWndRemove, *((HWND *)v7 + 112));
                *((_DWORD *)v7 + 216) &= ~8u;
                *((_QWORD *)v7 + 112) = 0LL;
              }
              SafeRelease<IDropTarget>((__int64 *)v7 + 97);
              CDefView::SetAutomationObject((CDefView *)((char *)v7 + 24), 0LL);
              goto LABEL_233;
            case 5:
              SysColorBrush = CDefView::_OnSizeChanged(this, hWndRemove);
              break;
            case 6:
              if ( !a4 )
              {
                v11 = (HWND)*((_QWORD *)this + 88);
                if ( v11 )
                {
                  UpdateWindow(v11);
                }
              }
              CDefView::_UpdateCollectionPriority((IUnknown **)v7);
              goto LABEL_233;
            case 7:
              if ( (*((_DWORD *)this + 216) & 0x20000) == 0 )
              {
                CDefView::_SetFocus(this);
              }
              goto LABEL_233;
            case 0xA:
              *((_DWORD *)this + 216) = *((_DWORD *)this + 216) & 0xFFFFFFBF | (a4 == 0 ? 0x40 : 0);
              goto LABEL_233;
            default:
              goto LABEL_144;
          }
LABEL_26:
          v9 = SysColorBrush;
          goto LABEL_233;
        }
        if ( (*((_DWORD *)this + 216) & 0x400) != 0 )
        {
          CDefView::_PaintErrMsg(this, hWndRemove);
          goto LABEL_233;
        }
LABEL_29:
        v10 = 1;
        goto LABEL_233;
      }
      if ( (_DWORD)a3 != 20 )
      {
        if ( (_DWORD)a3 == 21 )
        {
          CDefView::_SetViewColors(this);
          v22 = (HWND)*((_QWORD *)v7 + 88);
          if ( v22 )
          {
            SendMessageW(v22, v6, a4, (LPARAM)lParam);
          }
          goto LABEL_233;
        }
        if ( (_DWORD)a3 == 26 )
        {
          if ( !a4 && !lParam )
          {
            SetPreferredAppMode(1LL);
          }
          CDefView::_OnWinIniChange(v7, a4, (const unsigned __int16 *)lParam);
          v19 = (HWND)*((_QWORD *)v7 + 88);
          if ( v19 )
          {
            SendMessageW(v19, v6, a4, (LPARAM)lParam);
          }
          if ( (`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl[0] & 4) == 0 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetCachedFeatureEnabledState(
              `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
              &Rect.left,
              v17,
              v18);
          }
          if ( CImmersiveColor::IsColorSchemeChangeMessage(v6, (const WCHAR *)lParam) )
          {
            *(_QWORD *)&Rect.left = &hWndRemove;
            Paint.hdc = retaddr;
            *(_QWORD *)&Paint.fErase = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
            *(_QWORD *)&Paint.rcPaint.top = "DefView_FlushHandles";
            LOWORD(Paint.rcPaint.bottom) = 7759;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
              1u,
              0x67u,
              v20);
            wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&hWndTo);
            v21 = lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator()((HWND **)&Rect);
            if ( v21 < 0 )
            {
              wil::details::ReportFeatureError(
                (wil::details *)(unsigned int)v21,
                (__int64)&hWndTo,
                (struct wil::ThreadErrorContext *)0x9EA665,
                (__int64)&Paint);
            }
            if ( hWndTo )
            {
              *((_DWORD *)hWndTo + 4) = v58;
            }
          }
          goto LABEL_233;
        }
        if ( (_DWORD)a3 != 29 )
        {
          if ( (unsigned int)(a3 - 43) <= 1 )
          {
LABEL_35:
            v9 = CDefView::_OnMenuMessage(this, hWndRemove, a3, (ImmersiveContextMenuHelper *)a4, lParam);
            goto LABEL_145;
          }
LABEL_144:
          v10 = 1;
          goto LABEL_145;
        }
        v13 = (__int64 *)*((_QWORD *)this + 113);
        if ( !v13 )
        {
          goto LABEL_233;
        }
        v14 = *v13;
        v15 = 0LL;
        v16 = 107LL;
LABEL_216:
        (*(void (__fastcall **)(__int64 *, __int64, __int64))(v14 + 24))(v13, v16, v15);
        goto LABEL_233;
      }
      v23 = 0LL;
      v63 = 0LL;
      if ( (*((_DWORD *)v7 + 216) & 0x20000) != 0 )
      {
        goto LABEL_72;
      }
      v24 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v7 + 158);
      if ( !v24 )
      {
        goto LABEL_72;
      }
      if ( (**v24)(*((_QWORD *)v7 + 158), &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v63) >= 0 )
      {
        v25 = (*(__int64 (__fastcall **)(__int64, __int64, UINT *))(*(_QWORD *)v63 + 40LL))(v63, 2LL, &v59);
        v26 = v59;
        if ( v25 < 0 )
        {
          v26 = -1;
        }
        v59 = v26;
        if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v7 + 158) + 48LL))(*((_QWORD *)v7 + 158), &v61) >= 0
          && v61 )
        {
          v27 = hWndRemove;
          v28 = GetParent(hWndRemove);
          hWndTo = v28;
          *(_QWORD *)&Rect.left = 0LL;
          if ( a4 )
          {
            v29 = (HDC)a4;
          }
          else
          {
            v29 = BeginPaint(v27, &Paint);
            v28 = hWndTo;
          }
          if ( v28 )
          {
            Points.x = 0;
            Points.y = 0;
            SetBkMode(v29, 1);
            MapWindowPoints(v27, hWndTo, &Points, 1u);
            OffsetWindowOrgEx(v29, Points.x, Points.y, &Points);
            *(_QWORD *)&Rect.left = SendMessageW(hWndTo, 0x14u, (WPARAM)v29, 0LL);
            SetWindowOrgEx(v29, Points.x, Points.y, 0LL);
          }
          if ( !a4 )
          {
            EndPaint(v27, &Paint);
          }
          if ( *(_QWORD *)&Rect.left )
          {
            goto LABEL_71;
          }
          SysColor = GetSysColor(5);
          v59 = SysColor;
        }
        else
        {
          SysColor = v59;
        }
        SolidBrush = CreateSolidBrush(SysColor);
        if ( SolidBrush )
        {
          GetClientRect(hWndRemove, &Rect);
          FillRect((HDC)a4, &Rect, SolidBrush);
          DeleteObject(SolidBrush);
        }
      }
LABEL_71:
      v23 = v63;
LABEL_72:
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_74;
    }
    if ( (unsigned int)a3 > 0x117 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x119:
          if ( (*((_DWORD *)this + 216) & 0x10000000) == 0 )
          {
            goto LABEL_29;
          }
          memset(&Paint, 0, 56);
          LODWORD(Paint.hdc) = 56;
          if ( !GetGestureInfo(lParam, (PGESTUREINFO)&Paint) )
          {
            goto LABEL_233;
          }
          if ( Paint.fErase != 3 )
          {
            goto LABEL_29;
          }
          CloseGestureInfoHandle(lParam);
          break;
        case 0x11A:
          if ( (*((_DWORD *)this + 216) & 0x10000000) == 0 )
          {
            goto LABEL_29;
          }
          v42 = (HWND)*((_QWORD *)this + 88);
          if ( !v42 )
          {
            goto LABEL_233;
          }
          v43 = (HWND)*((_QWORD *)lParam + 1);
          if ( v43 != *((HWND *)v7 + 87) && v43 != v42 )
          {
            goto LABEL_233;
          }
          *(_QWORD *)&Rect.left = 3LL;
          Rect.right = 1;
          SetGestureConfig(v43, 0, 1u, (PGESTURECONFIG)&Rect, 0xCu);
          break;
        case 0x120:
          goto LABEL_35;
        case 0x138:
          v41 = GetSysColor(5);
          SetBkColor((HDC)a4, v41);
          SysColorBrush = (__int64)GetSysColorBrush(5);
          goto LABEL_26;
        case 0x202:
          if ( (*((_DWORD *)this + 216) & 0x400) != 0 )
          {
            PostMessageW(hWndRemove, 0x100u, 0x74uLL, 0LL);
            goto LABEL_233;
          }
          goto LABEL_29;
        default:
          goto LABEL_144;
      }
LABEL_74:
      v9 = 1LL;
      goto LABEL_233;
    }
    switch ( (_DWORD)a3 )
    {
      case 0x117:
        goto LABEL_35;
      case 0x53:
        v40 = *((_QWORD *)this + 78);
        LOBYTE(v9) = v40 == 0;
        LOBYTE(v10) = v40 != 0;
        goto LABEL_233;
      case 0x7B:
        if ( (*((_DWORD *)this + 216) & 0x20000) == 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              (__int64)this,
              &Shell32_DefView_RightClickContextMenu_Info,
              a3,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&Rect);
          }
          tip::tip_test<_tip_ContextMenuCreationTest>::start((__int64 *)v7 + 191, &Rect);
          CDefView::_OnContextMenu(v7, (__int64)lParam);
          v37 = tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data((_QWORD *)v7 + 191);
          std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&Rect, v37);
          v38 = *(_QWORD *)&Rect.left;
          tip::details::test_common_data<1>::begin_update(*(_QWORD *)&Rect.left + 8LL);
          v39 = v38 + 195;
          if ( !v38 )
          {
            v39 = 19LL;
          }
          v56 = *(_BYTE *)v39;
          if ( v38 )
          {
            tip::details::test_common_data<1>::end_update(v38 + 8);
            std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&Rect);
          }
          if ( *(_QWORD *)&Rect.right )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&Rect.right);
          }
          if ( !v56 )
          {
            tip::tip_test<_tip_ContextMenuCreationTest>::complete((__int64 *)v7 + 191);
          }
        }
        goto LABEL_233;
      case 0x82:
        *((_QWORD *)this + 87) = 0LL;
        SetWindowLongPtrW(hWndRemove, 0, 0LL);
        IconCacheFlush(0LL);
        CDefView::Release(v7);
        goto LABEL_233;
      case 0x111:
        return CDefView::_OnCommand(this, a4, (const struct _GUID *)lParam);
      case 0x113:
        KillTimer(hWndRemove, (unsigned int)a4);
        v34 = *((_DWORD *)v7 + 216);
        if ( (v34 & 0x20000) == 0 )
        {
          switch ( a4 )
          {
            case 1uLL:
              if ( (v34 & 0x8000) != 0 )
              {
                *((_DWORD *)v7 + 216) = v34 & 0xFFFF7FFF;
                PostMessageW(*((HWND *)v7 + 87), 0x100u, 0x74uLL, 0LL);
              }
              break;
            case 2uLL:
              CDefView::_OnDelayedSelectionChange((HWND *)v7);
              break;
            case 3uLL:
              KillTimer(*((HWND *)v7 + 87), 3uLL);
              v35 = *((_DWORD *)v7 + 216);
              *((_DWORD *)v7 + 216) = v35 & 0xFFDFFFFF;
              if ( (v35 & 0x400000) != 0 )
              {
                *((_DWORD *)v7 + 216) = v35 & 0xFF9FFFFF;
                CDefView::_OnDelayedContentsChanged(v7);
              }
              break;
            case 6uLL:
              CDefView::_OnDelayedColumnsChanged((__int64)v7, *((_DWORD *)v7 + 342));
              break;
            case 5uLL:
              CDefView::_OnDelayedFilterContents(v7, 0);
              break;
            case 0xBuLL:
              CDefView::_ProcessDelayActivationWorker((PCSTR *)v7);
              break;
          }
        }
        goto LABEL_233;
    }
    if ( (_DWORD)a3 != 278 )
    {
      goto LABEL_144;
    }
    v32 = *((_QWORD *)this + 158);
    if ( !v32 )
    {
      goto LABEL_233;
    }
    v33 = *(void (**)(void))(*(_QWORD *)v32 + 336LL);
LABEL_87:
    v33();
    goto LABEL_233;
  }
LABEL_166:
  v47 = GetMessageExtraInfo() & 0xFF515780LL;
  *((_BYTE *)v7 + 1100) = v47 == 4283520896LL;
  if ( v47 == 4283520896LL )
  {
    v8 = 2;
  }
  else if ( (GetMessageExtraInfo() & 0xFF515700LL) == 0xFF515700LL )
  {
    v8 = 4;
  }
  *((_DWORD *)v7 + 276) = v8;
  v10 = (*((_DWORD *)v7 + 216) >> 28) & 1;
LABEL_145:
  if ( !v6 )
  {
LABEL_146:
    if ( v10 )
    {
      return DefWindowProcW(hWndRemove, v6, a4, (LPARAM)lParam);
    }
    return v9;
  }
LABEL_233:
  if ( v6 != *((_DWORD *)v7 + 501) )
  {
    goto LABEL_146;
  }
  v55 = *((_QWORD *)v7 + 158);
  if ( !v55 || !*((_BYTE *)v7 + 1896) )
  {
    goto LABEL_146;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 32LL))(v55);
  return v9;
}
