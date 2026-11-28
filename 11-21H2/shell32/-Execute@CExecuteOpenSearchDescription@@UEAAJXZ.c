/*
 * XREFs of ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180574F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C2368 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800EB0DC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801F1BA4 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18021320C (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x1803247E4 (SHOpenOrGetWebBrowserAppForItem.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x1803CF5D8 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180575330 (-IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180575470 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1805756B4 (-_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@P.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180575A00 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x180575E2C (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExecuteOpenSearchDescription::Execute(CExecuteOpenSearchDescription *this)
{
  const struct _GUID *v2; // r8
  unsigned int v3; // r15d
  int SelectedItem; // ebx
  unsigned int v5; // edi
  CExecuteOpenSearchDescription *v6; // rcx
  const struct _GUID *v7; // r8
  int String; // eax
  CExecuteOpenSearchDescription *v9; // rcx
  void *v10; // r8
  __int64 v11; // rcx
  void *v12; // rcx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v15; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v17; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v18; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v19; // [rsp+58h] [rbp-28h] BYREF
  struct ILocationDescription *v20; // [rsp+60h] [rbp-20h] BYREF
  struct IShellItem *v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v22; // [rsp+70h] [rbp-10h] BYREF

  IUnknown_GetParentWindow(*((struct IUnknown **)this - 1), (HWND *)this + 12);
  v3 = CExecuteCommandBase::_SelectionCount((CExecuteOpenSearchDescription *)((char *)this - 16));
  SelectedItem = -2147467259;
  v5 = 0;
  if ( !v3 )
  {
LABEL_33:
    CExecuteOpenSearchDescription::_ShowErrorDialog((CExecuteOpenSearchDescription *)((char *)this - 16), SelectedItem);
    return 1;
  }
  do
  {
    v21 = 0LL;
    SelectedItem = CExecuteCommandBase::_GetSelectedItem(
                     (CExecuteOpenSearchDescription *)((char *)this - 16),
                     v5,
                     v2,
                     (void **)&v21);
    if ( SelectedItem < 0 )
      goto LABEL_29;
    v20 = 0LL;
    SelectedItem = CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(v6, v21, v7, (void **)&v20);
    if ( SelectedItem >= 0 )
    {
      v22 = 0LL;
      SelectedItem = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 **))(*(_QWORD *)v20
                                                                                                  + 192LL))(
                       v20,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v22);
      if ( SelectedItem < 0 )
      {
LABEL_27:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
        goto LABEL_28;
      }
      pv = 0LL;
      String = INamedPropertyStore_GetString(v22, (__int64)L"OpenSearchShortName", (PWSTR *)&pv);
      v10 = pv;
      if ( String < 0 || !*(_WORD *)pv )
      {
        pv = 0LL;
        CoTaskMemFree(v10);
        SelectedItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v21->lpVtbl->GetDisplayName)(
                         v21,
                         2147684353LL,
                         &pv);
        if ( SelectedItem < 0 )
        {
LABEL_26:
          v12 = pv;
          pv = 0LL;
          CoTaskMemFree(v12);
          goto LABEL_27;
        }
        v10 = pv;
      }
      LODWORD(v15) = 0;
      v17 = 0LL;
      SelectedItem = CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
                       v9,
                       v20,
                       (const unsigned __int16 *)v10,
                       (int *)&v15,
                       &v17);
      if ( SelectedItem >= 0 )
      {
        v19 = 0LL;
        if ( (_DWORD)v15
          || (SelectedItem = CExecuteOpenSearchDescription::_CreateFavorite(
                               (CExecuteOpenSearchDescription *)((char *)this - 16),
                               v17,
                               &v19),
              WinSqmIncrementDWORD(0LL, 5061LL, 1LL),
              SelectedItem >= 0) )
        {
          if ( !v5 )
          {
            v18 = 0LL;
            if ( (int)IUnknown_QueryShellBrowser(
                        *((struct IUnknown **)this - 1),
                        &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                        (void **)&v18) < 0 )
              goto LABEL_17;
            if ( v19 )
              IUnknown_SetNavPaneSelection(v18, v19);
            SelectedItem = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem *, __int64))v18->lpVtbl[1].QueryInterface)(
                             v18,
                             v17,
                             1LL);
            if ( SelectedItem < 0 )
            {
LABEL_17:
              v15 = 0LL;
              SelectedItem = SHOpenOrGetWebBrowserAppForItem(v11, (IUnknown *)v17, &v15);
              if ( SelectedItem >= 0 )
              {
                if ( ((int (__fastcall *)(struct IUnknown *, HWND *))v15->lpVtbl[12].AddRef)(v15, &hWnd) >= 0 )
                  SetForegroundWindow(hWnd);
                if ( v19 )
                  IUnknown_SetNavPaneSelection(v15, v19);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
      goto LABEL_26;
    }
LABEL_28:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
LABEL_29:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v21);
    ++v5;
  }
  while ( v5 < v3 );
  if ( SelectedItem < 0 && SelectedItem != -2147023673 && SelectedItem != -2144927744 )
    goto LABEL_33;
  return (unsigned int)SelectedItem;
}
