/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B17E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AB704 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800B0940 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B83B0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800D6730 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D210E (-_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1801D23DE (-_SetListViewAccName@CListViewHost@@AEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180326FD0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18055F6F0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x180561924 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1805653D8 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1805657E8 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  int v9; // r14d
  __int64 v10; // rsi
  int v11; // r15d
  HWND Focus; // rax
  bool v13; // dl
  int v14; // eax
  HWND Ancestor; // rax
  UINT v16; // eax
  HWND v17; // r15
  HWND v18; // rdi
  bool v19; // dl
  const struct DiagnosticsInfo *v21; // [rsp+20h] [rbp-99h]
  char *v22; // [rsp+28h] [rbp-91h]
  LPARAM lParama; // [rsp+30h] [rbp-89h] BYREF
  int v24; // [rsp+3Ch] [rbp-7Dh]
  unsigned int v25[2]; // [rsp+40h] [rbp-79h] BYREF
  const char *v26; // [rsp+48h] [rbp-71h]
  const char *v27; // [rsp+50h] [rbp-69h]
  __int16 v28; // [rsp+58h] [rbp-61h]
  void *ppvOut; // [rsp+60h] [rbp-59h] BYREF
  HWND pv; // [rsp+68h] [rbp-51h] BYREF
  UINT v31; // [rsp+70h] [rbp-49h]
  WPARAM v32; // [rsp+78h] [rbp-41h]
  LPARAM v33; // [rsp+80h] [rbp-39h]
  __int128 v34; // [rsp+88h] [rbp-31h]
  struct IListControlHost *v35; // [rsp+98h] [rbp-21h] BYREF
  VARIANT pvar; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  lParama = lParam;
  v9 = 0;
  v10 = 0LL;
  if ( !dwRefData )
    return v10;
  v11 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  if ( uMsg - 739 <= 0xD48 )
    goto LABEL_37;
  if ( uMsg > 0x204 )
  {
    if ( uMsg != 738 )
    {
      if ( uMsg == 4140 || uMsg == 4171 )
      {
        v10 = CListViewHost::_OnLVMGetItemStyleMessage((CListViewHost *)dwRefData, hWnd, uMsg, wParam, lParam);
        v11 = 0;
      }
      goto LABEL_37;
    }
    v13 = 1;
    goto LABEL_36;
  }
  if ( uMsg == 516 )
  {
    Ancestor = GetAncestor(hWnd, 1u);
    SendMessageW(Ancestor, uMsg, wParam, lParama);
  }
  else
  {
    if ( uMsg == 15 )
    {
      v11 = 0;
      if ( qword_180824BF0 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))-1LL )
        GetProcFromComCtl32((FARPROC *)&qword_180824BF0, (const CHAR *)0x19D);
      if ( qword_180824BF0 )
        v10 = qword_180824BF0(hWnd, uMsg, wParam);
      v14 = *(_DWORD *)(dwRefData + 872);
      if ( (v14 & 0x1000) != 0 )
      {
        *(_DWORD *)(dwRefData + 872) = v14 & 0xFFFFEFFF;
        TrackOperation(*(_QWORD *)(dwRefData + 8), L"ViewPaintDone", 1LL, 1LL);
        v35 = 0LL;
        if ( (int)CListViewHost::_GetHost((CListViewHost *)dwRefData, &v35) >= 0 )
          (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v35 + 136LL))(v35);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v35);
      }
      goto LABEL_37;
    }
    if ( uMsg == 61 )
    {
      CListViewHost::_SetListViewAccName((CListViewHost *)dwRefData);
    }
    else
    {
      if ( uMsg != 71 )
      {
        if ( uMsg == 258 )
        {
          if ( wParam == 9 && GetKeyState(17) >= 0 )
          {
            Focus = GetFocus();
            CListViewHost::_HandleTab((CListViewHost *)dwRefData, Focus);
          }
          else if ( SHRegGetBoolValueFromHKCUHKLM(
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                      L"TypeAhead",
                      0)
                 && IUnknown_QueryService(
                      *(IUnknown **)(dwRefData + 8),
                      &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
                      &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                      &ppvOut) >= 0 )
          {
            pv = hWnd;
            v31 = uMsg;
            v32 = wParam;
            v33 = lParama;
            v34 = 0LL;
            memset(&pvar, 0, sizeof(pvar));
            if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
            {
              HIDWORD(v22) = 0;
              if ( (int)IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL) >= 0 )
                v11 = 0;
              VariantClear(&pvar);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        goto LABEL_37;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
      {
        v13 = 0;
LABEL_36:
        CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)(dwRefData + 136), v13);
      }
    }
  }
LABEL_37:
  v16 = dword_180825BB0;
  if ( !dword_180825BB0 )
  {
    v16 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180825BB0 = v16;
  }
  if ( uMsg == v16 && IsAppThemed() && (*(_BYTE *)(dwRefData + 1016) & 0x20) == 0 )
    goto LABEL_47;
  if ( !v11 )
    goto LABEL_48;
  if ( qword_180824BF0 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))-1LL )
    GetProcFromComCtl32((FARPROC *)&qword_180824BF0, (const CHAR *)0x19D);
  if ( !qword_180824BF0 )
LABEL_47:
    v10 = 0LL;
  else
    v10 = qword_180824BF0(hWnd, uMsg, wParam);
LABEL_48:
  switch ( uMsg )
  {
    case 0x87u:
      if ( GetKeyState(17) >= 0 )
      {
        v17 = (HWND)SendMessageW(*(HWND *)(dwRefData + 856), 0x101Fu, 0LL, 0LL);
        if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v17) )
        {
          v18 = GetFocus();
          LOBYTE(v9) = GetKeyState(16) >= 0;
          if ( v18 != v17 || v9 )
          {
            if ( v18 == *(HWND *)(dwRefData + 856) && v9 )
              v10 |= 2uLL;
          }
          else
          {
            v10 |= 2uLL;
          }
        }
      }
      break;
    case 0x47u:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
        CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(dwRefData + 136), 0);
      goto LABEL_62;
    case 0x2E2u:
      CListViewHost::OnDPIChanged((CListViewHost *)dwRefData);
LABEL_62:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
      {
        *(_QWORD *)v25 = retaddr;
        v26 = "shell\\shell32\\listviewhost.cpp";
        v27 = "ViewSubclassProc setredraw check";
        v28 = 1569;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
          1u,
          0,
          1LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&lParama, v19);
        if ( *(int *)(dwRefData + 1052) > 0 )
        {
          LODWORD(v22) = uMsg;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x627,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (int)&stru_18073F5D0,
            v22);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (int)&lParama,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v25,
            v21);
        }
        if ( lParama )
          *(_DWORD *)(lParama + 16) = v24;
      }
      break;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v10;
}
