/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ArrangeGrid@CDefView@@UEAAJXZ @ 0x180222440 (-ArrangeGrid@CDefView@@UEAAJXZ.c)
 *     ?AutoArrange@CDefView@@UEAAJXZ @ 0x1802224B0 (-AutoArrange@CDefView@@UEAAJXZ.c)
 *     ?Select@CDefView@@UEAAJI@Z @ 0x180230740 (-Select@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18004DEF0 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18004E21C (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800619E8 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800A0990 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800A57C0 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A7C60 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B6984 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B7924 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800BB930 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E562C (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E5688 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800E57C0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800E989C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800EAEE4 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800ECA80 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180162EC2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180223028 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1802240A0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x180224590 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802262FC (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x180227510 (-GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1802290B0 (-GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ @ 0x180229128 (-GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ @ 0x180229218 (-GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x18022A0D8 (-IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x18022B2D8 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18022B768 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18022E650 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18023163C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x180231C30 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1802344F8 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x180237364 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180237764 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18023787C (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x180237ED4 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18023B768 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18023E534 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x18023EC0C (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x18023EEE0 (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802432D0 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180243884 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     RedoFromSite @ 0x18033FA80 (RedoFromSite.c)
 *     UndoFromSite @ 0x18033FAFC (UndoFromSite.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DoCustomizeColumns @ 0x1804BB688 (DoCustomizeColumns.c)
 *     HtmlHelpW @ 0x1805E5DE0 (HtmlHelpW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::_OnCommand(CDefView *this, struct tagPOINT a2, const struct _GUID *a3)
{
  unsigned __int16 x; // ax
  unsigned int v6; // esi
  unsigned int v7; // edi
  struct IContextMenu **v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  enum FOLDERVIEWMODE v18; // r15d
  int DPIAdjustedLogicalSize; // r14d
  __int64 v20; // rdi
  LONG *v21; // rdi
  LONG v22; // eax
  struct tagPOINT v23; // rcx
  void (*v24)(void); // rax
  unsigned int v25; // edi
  unsigned int v26; // edi
  unsigned int v27; // edi
  unsigned int v28; // edi
  unsigned int v29; // edi
  __int64 *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  unsigned int v33; // eax
  _DWORD *v34; // rcx
  const char *v35; // rdx
  IID *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // edx
  HWND DesktopWindow; // rdi
  __int64 v41; // r8
  WCHAR *v42; // rdx
  WCHAR v43; // ax
  WCHAR *v44; // rax
  UINT v45; // r8d
  unsigned __int16 *v46; // rcx
  __int16 v47; // dx
  __int64 v48; // rcx
  __int64 v49; // rcx
  const struct _tagpropertykey *v50; // rdx
  __int64 *v51; // rcx
  __int64 v52; // rax
  _BOOL8 v53; // r8
  struct _tagpropertykey *v54; // rdx
  __int64 v55; // r8
  unsigned int v56; // r14d
  __int64 v57; // r8
  char *v58; // rax
  int *v59; // rcx
  __int64 v60; // rdx
  int v61; // eax
  HCURSOR CursorW; // rax
  HCURSOR v63; // rdi
  HWND v64; // rcx
  __int64 v65; // rcx
  HWND v66; // rcx
  const struct _GUID *v67; // rdx
  unsigned int v69; // edx
  struct IContextMenu *v70; // r15
  const struct _GUID *v71; // rdx
  __int64 v72; // rcx
  struct _CMINVOKECOMMANDINFOEX v73; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v74; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT Points; // [rsp+B0h] [rbp-50h] BYREF
  struct _tagpropertykey v76; // [rsp+C0h] [rbp-40h] BYREF
  int v77; // [rsp+D4h] [rbp-2Ch]
  WCHAR pszFile[260]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v79[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F0h] [rbp+3F0h] BYREF

  x = a2.x;
  v74 = a2;
  v6 = 0;
  while ( 1 )
  {
    v7 = x;
    if ( (unsigned int)x - 31492 <= 0xFB || (unsigned int)x - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, x);
      return 1LL;
    }
    if ( (unsigned int)x - 31744 > 0x2F )
    {
      if ( (unsigned int)x - 30464 <= 0x200 )
      {
        v70 = (struct IContextMenu *)*((_QWORD *)this + 72);
        if ( v70 )
        {
          ((void (__fastcall *)(_QWORD))v70->lpVtbl->AddRef)(*((_QWORD *)this + 72));
          ContextMenu_GetCommandStringVerb(v70, v7 - 30464, (char *)pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v73.cbSize = 104;
            memset_0(&v73.fMask, 0, 0x64uLL);
            v73.hwnd = (HWND)*((_QWORD *)this + 79);
            v73.lpVerb = (LPCSTR)(unsigned __int16)(v7 - 30464);
            v73.nShow = 1;
            v73.fMask = 0x4000000;
            v72 = *((_QWORD *)this + 155);
            if ( v72
              && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v72 + 256LL))(
                   v72,
                   0xFFFFFFFFLL,
                   1LL,
                   0LL,
                   &v74) >= 0
              && v74.x != -1
              && (int)CDefView::GetItemRect((CDefView *)((char *)this + 264), v74.x, &Points) >= 0 )
            {
              MapWindowPoints(*((HWND *)this + 81), 0LL, (LPPOINT)&Points, 2u);
              v73.ptInvoke.x = (Points.left + Points.right) / 2;
              v73.ptInvoke.y = (Points.bottom + Points.top) / 2;
              v73.fMask |= 0x20000000u;
            }
            SetICIKeyModifiers(&v73.fMask);
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
              CDefView::_InvokeContextMenu(this, v70, &v73);
          }
          else
          {
            CDefView::DoRename((CDefView *)((char *)this + 8), v71);
          }
          IUnknown_SetSite((IUnknown *)v70, 0LL);
          ((void (__fastcall *)(struct IContextMenu *))v70->lpVtbl->Release)(v70);
          SafeRelease<IContextMenu>((__int64 *)this + 72);
        }
        return 0LL;
      }
      if ( (unsigned int)x - 29184 <= 0xFF && *((_QWORD *)this + 106) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
        {
          v9 = *((_QWORD *)this + 106);
          if ( v9 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 2LL, v7 - 29184);
        }
        return 0LL;
      }
    }
    else
    {
      v8 = (struct IContextMenu **)((char *)this + 1408);
      if ( *((_QWORD *)this + 176) )
      {
        v73.cbSize = 104;
        memset_0(&v73.fMask, 0, 0x64uLL);
        v73.hwnd = (HWND)*((_QWORD *)this + 79);
        v73.lpVerb = (LPCSTR)(unsigned __int16)(v7 - 31744);
        v73.nShow = 1;
        v73.fMask = 0x4000000;
        CDefView::_InvokeContextMenu(this, *v8, &v73);
        IUnknown_SetSite((IUnknown *)*v8, 0LL);
        SafeRelease<IContextMenu>((__int64 *)this + 176);
      }
    }
    if ( v7 > 0x7053 )
      break;
    if ( v7 == 28755 )
    {
      v38 = *((_QWORD *)this + 155);
      if ( !v38 )
        return 0LL;
      v24 = *(void (**)(void))(*(_QWORD *)v38 + 360LL);
      goto LABEL_64;
    }
    if ( v7 <= 0x702D )
    {
      if ( v7 < 0x7029 )
      {
        if ( v7 > 0x701B )
        {
          if ( v7 == 28700 )
            goto LABEL_83;
          if ( v7 <= 0x701D )
            goto LABEL_72;
          if ( v7 <= 0x701F )
          {
            if ( (*((_BYTE *)this + 808) & 0x20) == 0 )
            {
              if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
                || (int)CDefView::_GetSelection((void **)this, 1, (struct IShellItemArray **)&v74) < 0 )
              {
                return 0LL;
              }
              if ( v7 == 28702 )
              {
                v35 = "copyto";
                v36 = &CLSID_CopyToMenu;
              }
              else
              {
                v35 = "moveto";
                v36 = &CLSID_MoveToMenu;
              }
              _InvokeSpecificContextMenuVerb(v36, v35, *(struct IShellItemArray **)&v74, (struct IUnknown *)this);
              v23 = v74;
              goto LABEL_63;
            }
          }
          else
          {
            if ( v7 != 28704 )
              goto LABEL_72;
            if ( (*((_BYTE *)this + 808) & 0x20) == 0 )
            {
              RedoFromSite((IUnknown *)this + 25);
              return 0LL;
            }
          }
        }
        else
        {
          if ( v7 != 28699 )
          {
            if ( v7 < 0x7010 )
              goto LABEL_72;
            if ( v7 > 0x7011 )
            {
              if ( v7 == 28691 )
              {
                if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
                  return 0LL;
              }
              else if ( v7 <= 0x7017 )
              {
                goto LABEL_72;
              }
            }
LABEL_83:
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
              && !(unsigned int)CDefView::_AllowEditCommand(this, v7)
              && a3 )
            {
              v33 = 0;
              v34 = dword_1806A8C00;
              while ( *v34 != v7 )
              {
                ++v33;
                v34 += 2;
                if ( v33 >= 5 )
                  goto LABEL_107;
              }
              v6 = dword_1806A8C00[2 * v33 + 1];
LABEL_107:
              a3[1].Data1 = v6;
            }
            return 0LL;
          }
          if ( (*((_BYTE *)this + 808) & 0x20) == 0 )
          {
            UndoFromSite((IUnknown *)this + 25);
            return 0LL;
          }
        }
        MessageBeep(0);
        return 0LL;
      }
LABEL_108:
      v37 = *((_QWORD *)this + 155);
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 336LL))(v37);
      CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
      CDefView::SetViewModeAndIconSize((HWND *)this + 1, (enum FOLDERVIEWMODE)(v7 - 28712), -1);
      return 0LL;
    }
    if ( v7 != 28718 )
    {
      if ( v7 == 28720 )
        goto LABEL_108;
      if ( v7 != 28721 )
      {
        switch ( v7 )
        {
          case 0x7032u:
            CDefView::_InvokeCustomization(this);
            return 0LL;
          case 0x7033u:
            DoCustomizeColumns(*((HWND *)this + 79), (IUnknown *)this);
            return 0LL;
          case 0x7037u:
            CDefView::ToggleHideFilenames((struct IViewSettings **)this);
            return 0LL;
        }
        if ( v7 - 28747 > 7 )
          goto LABEL_72;
        v10 = *((_QWORD *)this + 155);
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 336LL))(v10);
        CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
        v12 = v7 - 28747;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 2;
              if ( v15 )
              {
                v16 = v15 - 1;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    if ( v17 == 1 )
                    {
                      v18 = FVM_CONTENT;
                      DPIAdjustedLogicalSize = 32;
                    }
                    else
                    {
                      v18 = FVM_THUMBNAIL;
                      DPIAdjustedLogicalSize = 48;
                    }
                  }
                  else
                  {
                    v18 = FVM_LIST;
                    DPIAdjustedLogicalSize = 16;
                  }
                }
                else
                {
                  v18 = FVM_THUMBNAIL;
                  v11 = (*((_DWORD *)this + 202) & 0x10000000) != 0 ? 0x10 : 0;
                  DPIAdjustedLogicalSize = v11 + 16;
                }
              }
              else
              {
                v18 = FVM_THUMBNAIL;
                DPIAdjustedLogicalSize = 96;
              }
            }
            else
            {
              v18 = FVM_THUMBNAIL;
              if ( (*((_DWORD *)this + 202) & 0x10000000) != 0 )
                DPIAdjustedLogicalSize = 256;
              else
                DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 79), 256, 0);
            }
LABEL_46:
            if ( (*((_DWORD *)this + 202) & 0x10000000) != 0 )
            {
              if ( v18 == FVM_THUMBNAIL )
              {
                if ( HIWORD(v74.x) )
                  DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard(v11);
                else
                  DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu(v11);
                goto LABEL_51;
              }
            }
            else
            {
LABEL_51:
              CDefView::_SwitchToViewModeAndIconSize(this, v18, DPIAdjustedLogicalSize);
            }
            return 0LL;
          }
          v18 = FVM_TILE;
        }
        else
        {
          v18 = FVM_DETAILS;
        }
        DPIAdjustedLogicalSize = -1;
        goto LABEL_46;
      }
      if ( !a3 )
        return 0LL;
      v20 = *(_QWORD *)a3->Data4;
      if ( !v20 )
        return 0LL;
      v21 = *(LONG **)(v20 + 8);
      if ( !v21 || (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, a3, (void **)&Points) < 0 )
        return 0LL;
      if ( GetSystemMetrics(40) )
        v22 = v21[2];
      else
        v22 = *v21;
      v74.x = v22;
      v74.y = v21[3];
      CDefView::DoContextMenuPopup((CDefView *)((char *)this + 152), *(struct IUnknown **)&Points.left, 0x20u, v74);
      v23 = *(struct tagPOINT *)&Points.left;
LABEL_63:
      v24 = *(void (**)(void))(**(_QWORD **)&v23 + 16LL);
LABEL_64:
      v24();
      return 0LL;
    }
    if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
      goto LABEL_108;
    x = 28721;
    v74 = (struct tagPOINT)28721LL;
  }
  if ( v7 > 0x7104 )
  {
    switch ( v7 )
    {
      case 0x7105u:
        CDefView::SaveViewState(this);
        v74 = 0LL;
        if ( !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 79), 1610612745LL, 0LL, 0LL)
          && !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 79), 1610612738LL, 0LL, 0LL) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
          if ( (int)CDefView::QueryService(
                      (CDefView *)((char *)this + 200),
                      (const struct _GUID *)&SID_STopLevelBrowser,
                      &GUID_000214e2_0000_0000_c000_000000000046,
                      (void **)&v74) >= 0 )
          {
            LOWORD(v76.fmtid.Data1) = 11;
            *(_WORD *)v76.fmtid.Data4 = 0;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))IUnknown_Exec)(v74, &CGID_Explorer, 58LL);
            LOWORD(Points.left) = 0;
            BYTE2(Points.left) = 0;
            (*(void (__fastcall **)(struct tagPOINT, struct tagRECT *, __int64))(**(_QWORD **)&v74 + 88LL))(
              v74,
              &Points,
              4098LL);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
        return 0LL;
      case 0x7106u:
        CDefView::_ReloadView((__int64)this, 0x100u);
        return 0LL;
      case 0x7107u:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
          0,
          3u);
        return 0LL;
    }
    if ( v7 != 29698 )
    {
      if ( v7 <= 0x75FF )
        goto LABEL_72;
      if ( v7 <= 0x7601 )
      {
        if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, struct tagRECT *))(**((_QWORD **)this + 166) + 24LL))(
               *((_QWORD *)this + 166),
               &v76,
               &Points) < 0 )
          return 0LL;
        v56 = v7 == 30208;
        if ( Points.left == v56 )
          return 0LL;
        CDefView::_GetCurrentSortColumnArray(this, (struct SORTCOLUMN *)&v73, v55, (unsigned int *)&v74);
        v57 = (unsigned int)v74.x;
        if ( v74.x && LODWORD(v73.lpVerb) == v76.pid )
        {
          v58 = (char *)(*(_QWORD *)&v73.cbSize - *(_QWORD *)&v76.fmtid.Data1);
          if ( *(_QWORD *)&v73.cbSize == *(_QWORD *)&v76.fmtid.Data1 )
            v58 = (char *)v73.hwnd - *(_QWORD *)v76.fmtid.Data4;
          if ( !v58 )
          {
            v59 = (int *)&v73.lpVerb + 1;
            v60 = (unsigned int)v74.x;
            do
            {
              v61 = -1;
              if ( *v59 != 1 )
                v61 = 1;
              *v59 = v61;
              v59 += 6;
              --v60;
            }
            while ( v60 );
            v74 = 0LL;
            if ( (int)CreateSortColumnArray(0LL, &v73, v57, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v74) >= 0 )
              CDefView::_ApplyArrangeBy(this, *(struct ISortColumnArray **)&v74, &v76, v56, &PKEY_Null);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v74);
            return 0LL;
          }
        }
        v51 = (__int64 *)*((_QWORD *)this + 166);
        v52 = *v51;
        v53 = v7 == 30208;
        v54 = &v76;
      }
      else
      {
        if ( v7 != 30210 )
        {
          if ( v7 - 31488 > 1 )
            goto LABEL_72;
          if ( (unsigned int)CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, &Points.left) )
          {
            if ( v7 == 31488 )
            {
              if ( Points.left )
                return 0LL;
            }
            else if ( !Points.left )
            {
              return 0LL;
            }
            v50 = &PKEY_ItemDate;
          }
          else
          {
            if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 1, (__int64)&v76) < 0 )
              return 0LL;
            if ( v7 == 31489 )
            {
              if ( v77 == -1 )
                return 0LL;
            }
            else if ( v77 != -1 )
            {
              return 0LL;
            }
            v50 = &v76;
          }
          CDefView::_DoColumnClicked(this, v50);
          return 0LL;
        }
        v51 = (__int64 *)*((_QWORD *)this + 166);
        v52 = *v51;
        v53 = 1LL;
        v54 = (struct _tagpropertykey *)&PKEY_Null;
      }
      (*(void (__fastcall **)(__int64 *, struct _tagpropertykey *, _BOOL8))(v52 + 32))(v51, v54, v53);
      return 0LL;
    }
LABEL_207:
    IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 166), 0x1000u);
    CDefView::_ShowHideListView(this);
    return 0LL;
  }
  switch ( v7 )
  {
    case 0x7104u:
      CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 8);
      v49 = *((_QWORD *)this + 106);
      if ( v49 )
        (*(void (__fastcall **)(__int64, __int64, const GUID *))(*(_QWORD *)v49 + 24LL))(
          v49,
          95LL,
          &FOLDERTYPEID_Invalid);
      CDefView::_FireFolderTypeKnownEvent(this);
      v39 = 136;
LABEL_150:
      CDefView::_RefreshView((__int64)this, v39, (__int64)a3);
      return 0LL;
    case 0x7054u:
      v48 = *((_QWORD *)this + 155);
      if ( !v48 )
        return 0LL;
      v24 = *(void (**)(void))(*(_QWORD *)v48 + 368LL);
      goto LABEL_64;
    case 0x7057u:
      if ( (*((_DWORD *)this + 202) & 0x10000000) != 0 )
        DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
      v47 = 1;
      goto LABEL_144;
    case 0x7058u:
      if ( (*((_DWORD *)this + 202) & 0x10000000) != 0 )
        DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
      v47 = -1;
LABEL_144:
      CDefView::OnScrollImageSize((struct IViewSettings **)this + 41, v47);
      return 0LL;
    case 0x7073u:
      goto LABEL_207;
    case 0x7083u:
      if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
        IUnknown_Exec(*((_QWORD *)this + 70), &CGID_Explorer, 6LL);
      return 0LL;
    case 0x7091u:
      if ( !*((_QWORD *)this + 71) )
      {
        FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
        DesktopWindow = GetDesktopWindow();
        v41 = 260LL;
        v42 = pszFile;
        do
        {
          if ( v41 == -2147483386 )
            break;
          v43 = *(WCHAR *)((char *)v42 + (char *)L"windows.chm" - (char *)pszFile);
          if ( !v43 )
            break;
          *v42++ = v43;
          --v41;
        }
        while ( v41 );
        v44 = v42 - 1;
        if ( v41 )
          v44 = v42;
        *v44 = 0;
        v79[0] = 0;
        if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, (__int64)v42, v41, (__int64)pszFile) < 0 )
        {
          v46 = L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe";
        }
        else
        {
          if ( !(unsigned int)IsMSHelpTopic(v79) )
          {
            HtmlHelpW(DesktopWindow, pszFile, v45, (unsigned __int64)v79 & -(__int64)(v79[0] != 0));
            return 0LL;
          }
          v46 = v79;
        }
        LaunchMSHelpTopic(v46);
      }
      return 0LL;
    case 0x7103u:
      v39 = 8;
      goto LABEL_150;
  }
LABEL_72:
  if ( v7 == 28785 )
  {
    v69 = 1;
    goto LABEL_206;
  }
  if ( v7 == 28786 || v7 == 28788 )
  {
    v69 = 4;
LABEL_206:
    IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 166), v69);
    return 0LL;
  }
  v25 = v7 - 28676;
  if ( !v25 )
  {
    v30 = (__int64 *)*((_QWORD *)this + 155);
    v31 = *v30;
    v32 = 3LL;
LABEL_203:
    (*(void (__fastcall **)(__int64 *, __int64))(v31 + 248))(v30, v32);
    return 0LL;
  }
  v26 = v25 - 1;
  if ( !v26 )
    return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 155) + 248LL))(*((_QWORD *)this + 155), 4LL);
  v27 = v26 - 13;
  if ( !v27 )
  {
    if ( (unsigned int)CDefView::_AllowEditCommand(this, 0x7012u) )
      CDefView::DoRename((CDefView *)((char *)this + 8), v67);
    return 0LL;
  }
  v28 = v27 - 15;
  if ( !v28 )
  {
    if ( !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
    {
      v65 = *((_QWORD *)this + 106);
      if ( !v65
        || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v65 + 24LL))(v65, 35LL, 0LL) != 1 )
      {
        CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v74, *((struct IUnknown **)this + 70));
        v66 = (HWND)*((_QWORD *)this + 81);
        if ( v66 )
          SetFocus(v66);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 155) + 248LL))(*((_QWORD *)this + 155), 1LL);
        CAutoWaitCursor::~CAutoWaitCursor((HCURSOR *)&v74);
      }
    }
    return 0LL;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    if ( !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v63 = SetCursor(CursorW);
      v64 = (HWND)*((_QWORD *)this + 81);
      if ( v64 )
        SetFocus(v64);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 155) + 248LL))(*((_QWORD *)this + 155), 2LL);
      SetCursor(v63);
    }
    return 0LL;
  }
  if ( v29 == 1 )
  {
    v30 = (__int64 *)*((_QWORD *)this + 155);
    v31 = *v30;
    v32 = 0LL;
    goto LABEL_203;
  }
  return 1LL;
}
