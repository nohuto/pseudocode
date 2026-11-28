/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1802240A0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D0A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022E780 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180014994 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180036BC0 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180068194 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A56C4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800E9194 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800ECA80 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     wil::details::lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___::_lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___ @ 0x180116980 (wil--details--lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___--_lambda_call__lambda_ee26.c)
 *     wil::details::lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___::reset @ 0x180116DCC (wil--details--lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___--reset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18016321C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_18016321C.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180163E5E (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ??1AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1801FB418 (--1AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??$SafeRelease@UICommDlgBrowser2@@@@YAXPEAPEAUICommDlgBrowser2@@@Z @ 0x18021AFB8 (--$SafeRelease@UICommDlgBrowser2@@@@YAXPEAPEAUICommDlgBrowser2@@@Z.c)
 *     ??1?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180220148 (--1-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ.c)
 *     ??1ContextMenu@FileExplorerTelemetry@@QEAA@XZ @ 0x180220714 (--1ContextMenu@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180220934 (--B-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ??C?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEBAPEAU_tip_ContextMenuCreationTest@@XZ @ 0x18022096C (--C-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEBAPEAU_tip_ContextMenuCreationTest.c)
 *     ??C?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuCreationTest@@@1@XZ @ 0x180220988 (--C-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_data_control@U_tip_ContextMenuC.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802213B4 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x180222084 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180229F9C (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x18022B404 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@@Z @ 0x180232438 (-StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802329CC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x180234870 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18023BBE0 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x180243B30 (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 *     ?test_id@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA?AU_GUID@@XZ @ 0x180245F64 (-test_id@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // r9
  unsigned int (__fastcall *v11)(__int64, __int128 *, struct tagPOINT); // r11
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r15d
  IUnknown *v16; // rdx
  _DWORD *v17; // r13
  HMENU PopupMenu; // rbx
  unsigned int v19; // r12d
  int v20; // edx
  __int64 v21; // rcx
  void (__fastcall ***v22)(_QWORD, GUID *, IUnknown **); // r9
  HMENU v23; // r12
  char v24; // al
  HMENU v25; // r12
  int v26; // r13d
  __int64 v27; // rcx
  struct IUnknown **v28; // rbx
  IUnknown *v29; // rcx
  IUnknown *v30; // rcx
  const struct _GUID *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  LPARAM v34; // rbx
  struct SetDarkModeForWindows *v35; // rax
  __int64 v36; // rcx
  int v37; // eax
  _QWORD *v38; // rax
  unsigned __int64 v39; // r12
  unsigned __int64 i; // rdx
  ContextMenuRenderingData *v41; // rcx
  struct SetDarkModeForWindows *v42; // r12
  int v43; // edx
  char v45; // [rsp+40h] [rbp-C0h]
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  struct IDataObject *v47; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW mii; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v51; // [rsp+D0h] [rbp-30h] BYREF
  int v52; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int Src; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *v54; // [rsp+E0h] [rbp-20h] BYREF
  struct tagPOINT v55; // [rsp+E8h] [rbp-18h] BYREF
  struct SetDarkModeForWindows *v56; // [rsp+F0h] [rbp-10h] BYREF
  void *v57; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v58; // [rsp+100h] [rbp+0h] BYREF
  __int64 v59; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v60[2]; // [rsp+110h] [rbp+10h]
  __int64 v61; // [rsp+118h] [rbp+18h]
  __int64 v62; // [rsp+120h] [rbp+20h]
  __int128 v63; // [rsp+128h] [rbp+28h] BYREF
  int *v64; // [rsp+138h] [rbp+38h]
  char v65; // [rsp+140h] [rbp+40h]
  volatile signed __int32 *v66[40]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v67; // [rsp+290h] [rbp+190h] BYREF
  int *v68; // [rsp+2A0h] [rbp+1A0h]
  _BYTE v69[528]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  v55 = a4;
  CDefView::TryGetContextMenuPresenter((__int64)this, &v58);
  v9 = 0;
  if ( (unsigned int)Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator int Microsoft::WRL::Details::BoolStruct::*(&v58) != -1 )
  {
    v48 = *(_OWORD *)tip::tip_test<_tip_ContextMenuCreationTest>::test_id((char *)this + 1504, &v67);
    if ( !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v11)(v10, &v48, v55) )
    {
      v12 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)this + 1504, &v48);
      *(_BYTE *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v12) + 17) = 1;
      tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>((__int64 *)&v48);
      tip::tip_test<_tip_ContextMenuCreationTest>::complete((char *)this + 1504);
      goto LABEL_80;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Shell32_GeneratingContextMenu_Start,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v67);
  v15 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
          a2,
          &GUID_000214e4_0000_0000_c000_000000000046,
          &punk);
  if ( v15 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      v54 = 0LL;
      Src = 4;
      v52 = 0;
      v15 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
              (__int64 *)&v54,
              &v52,
              (int *)&Src);
      if ( v15 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *, CDefView *))v54->lpVtbl[1].QueryInterface)(v54, this);
        v16 = v54 + 5;
        if ( !v54 )
          v16 = 0LL;
        IUnknown_SetSite(punk, v16);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v17 = (_DWORD *)((char *)this + 616);
    *((struct tagPOINT *)this + 77) = v55;
    if ( v15 < 0 || (PopupMenu = CreatePopupMenu()) == 0LL )
    {
      v15 = -2147024882;
LABEL_76:
      *v17 = 0;
      *((_DWORD *)this + 155) = 0;
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_77;
    }
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v66,
      (__int64)"ContextMenu");
    v66[0] = (volatile signed __int32 *)&FileExplorerTelemetry::ContextMenu::`vftable';
    FileExplorerTelemetry::ContextMenu::StartActivity((FileExplorerTelemetry::ContextMenu *)v66, v55);
    v19 = CDefView::_GetExplorerFlag(this) | a3;
    if ( GetKeyState(16) < 0 )
      v19 |= 0x100u;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int128 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
           &v48) >= 0 )
    {
      v19 |= 0x20000u;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v20 = v19 | 0x20;
    if ( (v19 & 0x80u) != 0 )
      v20 = v19;
    v45 = v20;
    v15 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
            punk,
            PopupMenu,
            0LL,
            30977LL,
            31487,
            v20 | 0x400u);
    if ( v15 < 0 )
    {
LABEL_72:
      DestroyMenu(PopupMenu);
      if ( *v66[6] == 1 )
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v66,
          v43);
      FileExplorerTelemetry::ContextMenu::~ContextMenu(v66);
      goto LABEL_76;
    }
    v21 = 0LL;
    v54 = 0LL;
    v22 = (void (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 70);
    if ( v22 )
    {
      (**v22)(*((_QWORD *)this + 70), &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v54);
      v21 = (__int64)v54;
    }
    Src = 0;
    v23 = PopupMenu;
    if ( !*((_QWORD *)this + 71) || v45 >= 0 )
      goto LABEL_41;
    v24 = 0;
    v52 = 0;
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 64LL))(v21, &v52);
      v24 = v52;
    }
    v23 = PopupMenu;
    if ( (v24 & 8) != 0 )
    {
LABEL_41:
      v26 = v45 & 0x80;
      if ( (v45 & 0x80) == 0 )
      {
LABEL_44:
        _SHPrettyMenu(v23);
        if ( v54 )
          ((void (__fastcall *)(IUnknown *, CDefView *, __int64))v54->lpVtbl[2].QueryInterface)(v54, this, 2LL);
        IUnknown_SetSite(*((IUnknown **)this + 72), 0LL);
        SafeRelease<IContextMenu>((__int64 *)this + 72);
        v28 = (struct IUnknown **)((char *)this + 584);
        v29 = (IUnknown *)*((_QWORD *)this + 73);
        if ( v29 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x87A,
            (int)"shell\\shell32\\defview.cpp",
            (const char *)0x8007139FLL);
          v29 = (IUnknown *)*((_QWORD *)this + 73);
        }
        IUnknown_SetSite(v29, 0LL);
        SafeRelease<IContextMenu>((__int64 *)this + 73);
        v30 = punk;
        *v28 = punk;
        ((void (__fastcall *)(IUnknown *))v30->lpVtbl->AddRef)(v30);
        if ( (int)IUnknown_GetSelection(*v28, v31, (void **)&v47) >= 0 )
        {
          Src = 1;
          DataObj_SetBlob(v47, (unsigned __int16)g_cfUIDisplayed, &Src, 4uLL);
          ((void (__fastcall *)(struct IDataObject *))v47->lpVtbl->Release)(v47);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v32,
            &Shell32_GeneratingContextMenu_Stop,
            v33,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&v67);
        v34 = 0LL;
        if ( *((_BYTE *)this + 1044) )
          v34 = SetMessageExtraInfo(4283520896LL);
        v51 = 0;
        v35 = (struct SetDarkModeForWindows *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v35 )
        {
          *(_QWORD *)v35 = 0LL;
          *((_QWORD *)v35 + 1) = 0LL;
          *((_QWORD *)v35 + 2) = 0LL;
          *((_QWORD *)v35 + 3) = 0LL;
        }
        else
        {
          v35 = 0LL;
        }
        v56 = v35;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          1u,
          0);
        if ( v56 )
        {
          v37 = CDefView::AllowDarkModeContextMenu(this, v56, (enum PreferredAppMode *)&v52);
          v36 = v51;
          if ( v37 >= 0 )
            v36 = 1LL;
          v51 = v36;
        }
        *(_QWORD *)&v67 = &v51;
        *((_QWORD *)&v67 + 1) = &v56;
        v68 = &v52;
        v63 = v67;
        v64 = &v52;
        v65 = 1;
        v59 = 0LL;
        *(_QWORD *)v60 = 0LL;
        v61 = 0LL;
        v62 = 0LL;
        *((_BYTE *)this + 1449) = AccessibilityHelpers::IsScreenReaderEnabled((AccessibilityHelpers *)v36) == 0;
        if ( *((_BYTE *)this + 1044) )
        {
          SetMessageExtraInfo(v34);
          *((_BYTE *)this + 1044) = 0;
        }
        v38 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)this + 1504, &v67);
        *(_BYTE *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v38) + 18) = 1;
        tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>((__int64 *)&v67);
        v57 = 0LL;
        if ( v26 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v57);
          CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v57);
        }
        CDefView::DoCuratedContextMenu(
          (const struct _ITEMIDLIST_ABSOLUTE **)this,
          (struct IContextMenu *)punk,
          v23,
          v45,
          &v55);
        PopupMenu = 0LL;
        wil::details::lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___::reset((__int64)&v63);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v57);
        v39 = 0LL;
        for ( i = *(_QWORD *)v60; v39 < i; ++v39 )
        {
          v41 = *(ContextMenuRenderingData **)(v59 + 8 * v39);
          if ( v41 )
          {
            ContextMenuRenderingData::`scalar deleting destructor'(v41);
            i = *(_QWORD *)v60;
          }
        }
        CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v59);
        CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v59);
        wil::details::lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___::_lambda_call__lambda_ee26f2610241c42b2c055378f4fce78b___();
        v42 = v56;
        v56 = 0LL;
        if ( v42 )
        {
          CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)v42);
          operator delete(v42);
        }
        goto LABEL_71;
      }
    }
    else
    {
      v25 = SHLoadPopupMenu(g_hinst, 0x104u);
      if ( !v25 )
      {
        v15 = -2147024882;
LABEL_71:
        SafeRelease<ICommDlgBrowser2>((__int64 *)&v54);
        v17 = (_DWORD *)((char *)this + 616);
        goto LABEL_72;
      }
      if ( v54
        && !((unsigned int (__fastcall *)(IUnknown *, CDefView *, _BYTE *, __int64))v54->lpVtbl[2].AddRef)(
              v54,
              this,
              v69,
              260LL) )
      {
        mii.cbSize = 80;
        memset_0(&mii.fMask, 0, 0x4CuLL);
        *(_QWORD *)&mii.fMask = 16LL;
        mii.dwTypeData = (LPWSTR)v69;
        SetMenuItemInfoW(v25, 0, 1024, &mii);
      }
      if ( (v52 & 0x40) != 0 && (*((_QWORD *)this + 85) || (int)LoadShield((HBITMAP *)this + 85) >= 0) )
      {
        SHEnableMenuCheckMarkOrBmp(v25);
        mii.cbSize = 80;
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.fMask = 128;
        mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 85);
        if ( SetMenuItemInfoW(v25, 0, 1024, &mii) )
          SHEnableMenuCheckMarkOrBmp(PopupMenu);
      }
      Shell_MergeMenus(PopupMenu, v25, 0, 0x7024u, 0xFFFFFFFF, 1u);
      Src = 1;
      SetMenuDefaultItem(PopupMenu, 0, 0x400u);
      DestroyMenu(v25);
      v26 = v45 & 0x80;
      v23 = PopupMenu;
    }
    v27 = *((_QWORD *)this + 155);
    if ( v27 )
      (*(void (__fastcall **)(__int64, HMENU, _QWORD, char *))(*(_QWORD *)v27 + 304LL))(
        v27,
        v23,
        Src,
        (char *)this + 616);
    goto LABEL_44;
  }
LABEL_77:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v13, &Shell32_InvokingContextMenu_Stop, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v67);
  v9 = v15;
LABEL_80:
  Microsoft::WRL::AgileRef::~AgileRef(&v58);
  return v9;
}
