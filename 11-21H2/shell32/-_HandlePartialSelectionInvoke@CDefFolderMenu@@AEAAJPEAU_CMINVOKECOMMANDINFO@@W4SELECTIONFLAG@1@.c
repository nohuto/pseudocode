/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180279FEC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18009CB80 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180279FEC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x1801656A2 (BindCtx_RegisterUIWindow_0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180223028 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x180277728 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180277DD4 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x180279B2C (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x180279D60 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180279FEC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 */

__int64 __fastcall CDefFolderMenu::_HandlePartialSelectionInvoke(__int64 a1, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  __int64 hwnd; // rdx
  LPBC v7; // r11
  int v8; // r12d
  int CommandStringVerb; // ebx
  DEFAULT_FOLDER_MENU_RESTRICTIONS v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  HMENU PopupMenu; // r14
  unsigned int lpVerb_low; // ebx
  int VerbByMenuText; // eax
  int v16; // eax
  UINT MenuIndexForCanonicalVerb; // eax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DEFAULT_FOLDER_MENU_RESTRICTIONS v20[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPBC v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v22; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v23; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pwszSrc[64]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR pszDst[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR String[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  hwnd = (__int64)a2->hwnd;
  v21[0] = 0LL;
  if ( hwnd || (hwnd = *(_QWORD *)(a1 + 160), v7 = 0LL, hwnd) )
  {
    BindCtx_RegisterUIWindow_0(a1, hwnd, v21);
    v7 = v21[0];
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
      goto LABEL_44;
    }
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, _QWORD, DEFAULT_FOLDER_MENU_RESTRICTIONS *))(**(_QWORD **)(a1 + 136) + 64LL))(
                          *(_QWORD *)(a1 + 136),
                          0LL,
                          v20);
    if ( CommandStringVerb < 0 )
      goto LABEL_44;
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_QWORD **)v20 + 24LL))(
                          *(_QWORD *)v20,
                          v21[0],
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
  }
  if ( CommandStringVerb >= 0 )
  {
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection((CDefFolderMenu *)a1, a2, v20, &v23);
    v10 = v20[0];
    if ( v20[0] )
      goto LABEL_14;
    v11 = *(_QWORD *)&v23.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v11 = *(_QWORD *)v23.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 )
    {
LABEL_14:
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, DEFAULT_FOLDER_MENU_RESTRICTIONS *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             v20) >= 0 )
      {
        if ( v10 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v20 + 32LL))(*(_QWORD *)v20, (unsigned int)v10);
        v12 = *(_QWORD *)&v23.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v12 = *(_QWORD *)v23.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v12 )
          (*(void (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)v20 + 48LL))(*(_QWORD *)v20, &v23);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
      }
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      CommandStringVerb = -2147024882;
LABEL_42:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_44;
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
        v16 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFO *))punk->lpVtbl[1].AddRef)(punk, a2);
        goto LABEL_38;
      }
      lpVerb_low = LOWORD(a2->lpVerb);
      if ( GetMenuStringW(*(HMENU *)(a1 + 1296), lpVerb_low + *(_DWORD *)(a1 + 168), String, 80, 0)
        && (VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                               (CDefFolderMenu *)a1,
                               (struct IContextMenu *)punk,
                               String,
                               PopupMenu,
                               (unsigned int *)v20),
            VerbByMenuText >= 0) )
      {
        if ( !VerbByMenuText )
        {
          CopyInvokeInfo(&v22, a2);
          v22.lpVerb = (LPCSTR)(unsigned __int16)(LOWORD(v20[0]) - 1);
LABEL_30:
          v16 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                  punk,
                  &v22);
LABEL_38:
          CommandStringVerb = v16;
          v8 = 0;
          goto LABEL_39;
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
              CopyInvokeInfo(&v22, a2);
              SHUnicodeToAnsi(pwszSrc, pszDst, 64);
              v22.lpVerb = pszDst;
              v22.lpVerbW = pwszSrc;
              goto LABEL_30;
            }
          }
        }
      }
    }
LABEL_39:
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
    if ( v8 && a3 == 1 )
      CommandStringVerb = CDefFolderMenu::_HandlePartialSelectionInvoke(a1, a2, 0LL);
    goto LABEL_42;
  }
LABEL_44:
  SafeRelease<IBindCtx>((__int64 *)v21);
  return (unsigned int)CommandStringVerb;
}
