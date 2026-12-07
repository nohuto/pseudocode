/*
 * XREFs of ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ
 *     ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     CDefFolderMenu_MergeMenu
 */

__int64 __fastcall CCommonPlaceFolder::CallBack(
        struct IUnknown **this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  int v10; // ebp

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 != 1 )
        {
          return 1;
        }
        return (unsigned int)CCommonPlaceFolder::_AddLocationInBrowser(this - 9, (const struct _GUID *)a5);
      }
      else
      {
        return (unsigned int)CreateAutolistShortcutsInLinksDirAsync();
      }
    }
    else
    {
      if ( a5 != 5 && a5 != 9 && a5 != 11 && a5 != 13 && a5 - 15 >= 2 )
      {
        return (unsigned int)-2147467263;
      }
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             (WCHAR *)a6,
                             (WCHAR *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_18070AAB0);
    }
  }
  if ( (a6 & 2) == 0 )
  {
    v10 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 276, 0, a7);
    if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 9)) )
    {
      DeleteMenu(*(HMENU *)a7, v10 + 1, 0);
    }
  }
  return v7;
}
