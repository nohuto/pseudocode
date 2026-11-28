/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802BF0A4
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800967D0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802BF0A4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18000E014 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     BindCtx_RegisterUIWindow @ 0x18010C624 (BindCtx_RegisterUIWindow.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801A4A78 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801A4C30 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1802BB310 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1802BE8F8 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x1802BECE0 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802BF0A4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 */

__int64 __fastcall CDefFolderMenu::_HandlePartialSelectionInvoke(__int64 a1, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  __int64 hwnd; // rdx
  LPBC v7; // r11
  int v8; // r12d
  int CommandStringVerb; // ebx
  DEFAULT_FOLDER_MENU_RESTRICTIONS v10; // ebx
  HMENU PopupMenu; // r14
  unsigned int lpVerb_low; // ebx
  int VerbByMenuText; // eax
  int v14; // eax
  UINT MenuIndexForCanonicalVerb; // eax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DEFAULT_FOLDER_MENU_RESTRICTIONS v18[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPBC v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v20; // [rsp+60h] [rbp-A0h] BYREF
  GUID rguid1; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pwszSrc[64]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR pszDst[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR String[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  hwnd = (__int64)a2->hwnd;
  v19[0] = 0LL;
  if ( hwnd || (hwnd = *(_QWORD *)(a1 + 160), v7 = 0LL, hwnd) )
  {
    BindCtx_RegisterUIWindow(a1, hwnd, v19);
    v7 = v19[0];
  }
  v8 = 1;
  punk = 0LL;
  if ( a3 == 1 )
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_QWORD **)(a1 + 136) + 24LL))(
                          *(_QWORD *)(a1 + 136),
                          v7,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
  }
  else
  {
    if ( a3 )
    {
      CommandStringVerb = -2147024809;
      goto LABEL_40;
    }
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, _QWORD, DEFAULT_FOLDER_MENU_RESTRICTIONS *))(**(_QWORD **)(a1 + 136) + 64LL))(
                          *(_QWORD *)(a1 + 136),
                          0LL,
                          v18);
    if ( CommandStringVerb < 0 )
      goto LABEL_40;
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_QWORD **)v18 + 24LL))(
                          *(_QWORD *)v18,
                          v19[0],
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
  }
  if ( CommandStringVerb >= 0 )
  {
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection((CDefFolderMenu *)a1, a2, v18, &rguid1);
    v10 = v18[0];
    if ( (v18[0] || !IsEqualGUID(&rguid1, &GUID_NULL))
      && ((__int64 (__fastcall *)(IUnknown *, GUID *, DEFAULT_FOLDER_MENU_RESTRICTIONS *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           v18) >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v18 + 32LL))(*(_QWORD *)v18, (unsigned int)v10);
      if ( !IsEqualGUID(&rguid1, &GUID_NULL) )
        (*(void (__fastcall **)(_QWORD, GUID *))(**(_QWORD **)v18 + 48LL))(*(_QWORD *)v18, &rguid1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      CommandStringVerb = -2147024882;
LABEL_38:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_40;
    }
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
    CommandStringVerb = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                          punk,
                          PopupMenu,
                          0LL,
                          1LL,
                          0x7FFF,
                          *(_DWORD *)(a1 + 1304) & 0xFFFFEBFF | 0x1000);
    if ( CommandStringVerb >= 0 )
    {
      if ( a2->lpVerb >= (LPCSTR)0x10000 )
      {
        v14 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFO *))punk->lpVtbl[1].AddRef)(punk, a2);
        goto LABEL_34;
      }
      lpVerb_low = LOWORD(a2->lpVerb);
      if ( GetMenuStringW(*(HMENU *)(a1 + 1296), lpVerb_low + *(_DWORD *)(a1 + 168), String, 80, 0)
        && (VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                               (CDefFolderMenu *)a1,
                               (struct IContextMenu *)punk,
                               String,
                               PopupMenu,
                               (unsigned int *)v18),
            VerbByMenuText >= 0) )
      {
        if ( !VerbByMenuText )
        {
          CopyInvokeInfo(&v20, a2);
          v20.lpVerb = (LPCSTR)(unsigned __int16)(LOWORD(v18[0]) - 1);
LABEL_26:
          v14 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                  punk,
                  &v20);
LABEL_34:
          CommandStringVerb = v14;
          v8 = 0;
          goto LABEL_35;
        }
        CommandStringVerb = -2147467259;
      }
      else
      {
        CommandStringVerb = ContextMenu_GetCommandStringVerb(
                              (struct IContextMenu *)(a1 + 16),
                              lpVerb_low,
                              (char *)pwszSrc,
                              64);
        if ( CommandStringVerb >= 0 )
        {
          CommandStringVerb = -2147467259;
          if ( pwszSrc[0] )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                          PopupMenu,
                                          (struct IContextMenu *)punk,
                                          1u,
                                          pwszSrc);
            if ( MenuIndexForCanonicalVerb != -1
              && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              CopyInvokeInfo(&v20, a2);
              SHUnicodeToAnsi(pwszSrc, pszDst, 64);
              v20.lpVerb = pszDst;
              v20.lpVerbW = pwszSrc;
              goto LABEL_26;
            }
          }
        }
      }
    }
LABEL_35:
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
    if ( v8 && a3 == 1 )
      CommandStringVerb = CDefFolderMenu::_HandlePartialSelectionInvoke(a1, a2, 0LL);
    goto LABEL_38;
  }
LABEL_40:
  SafeRelease<IBindCtx>((__int64 *)v19);
  return (unsigned int)CommandStringVerb;
}
