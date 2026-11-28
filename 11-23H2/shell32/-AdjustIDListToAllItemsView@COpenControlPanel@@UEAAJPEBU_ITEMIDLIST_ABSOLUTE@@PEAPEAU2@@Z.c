/*
 * XREFs of ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803B07A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1803B105C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1803B1254 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 */

__int64 __fastcall COpenControlPanel::AdjustIDListToAllItemsView(
        COpenControlPanel *this,
        const ITEMIDLIST *a2,
        LPITEMIDLIST *a3)
{
  int ControlPanelPath; // ebx
  struct IBindCtx *v6; // r8
  unsigned int v7; // r8d
  wchar_t *v8; // rsi
  wchar_t *v9; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-C8h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t String[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v16[264]; // [rsp+470h] [rbp+370h] BYREF

  *a3 = 0LL;
  ControlPanelPath = 0;
  if ( CPL_GetPreferredView() == CPVIEW_CLASSIC )
  {
    ControlPanelPath = SHBindToFolderIDListParentEx(
                         0LL,
                         a2,
                         0LL,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         (void **)&psf,
                         &ppidlLast);
    if ( ControlPanelPath >= 0 )
    {
      LODWORD(Context) = 0;
      _GetAttributesFromFolderAndIDList(
        psf,
        (const struct _ITEMIDLIST_RELATIVE *)ppidlLast,
        v6,
        671088640,
        (unsigned int *)&Context);
      if ( (_DWORD)Context )
      {
        ControlPanelPath = DisplayNameOfW((__int64)psf, ppidlLast, 0x8000LL, String, 0x104u);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, v16, v7);
          if ( ControlPanelPath >= 0 )
          {
            Context = 0LL;
            v8 = wcstok_s(String, L"\\", &Context);
            v9 = wcstok_s(0LL, L"\\", &Context);
            if ( (int)_o__wtoi(v9) > 0 )
            {
              ControlPanelPath = StringCchPrintfW(pszName, 260LL, L"%s\\%d\\%s", v8, 0LL, Context);
              if ( ControlPanelPath >= 0 )
                return (unsigned int)SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)ControlPanelPath;
}
