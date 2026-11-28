/*
 * XREFs of ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E8E20
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1801A5350 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC7E0 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x1803E91EC (-CreateAutolistShortcutsInLinksDirAsync@@YAJXZ.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x1803EAF88 (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ @ 0x1803EB1EC (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::CallBack(
        CCommonPlaceFolder *this,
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
          return 1;
        return (unsigned int)CCommonPlaceFolder::_AddLocationInBrowser((CCommonPlaceFolder *)((char *)this - 72));
      }
      else
      {
        return (unsigned int)CreateAutolistShortcutsInLinksDirAsync();
      }
    }
    else
    {
      if ( a5 != 5 && a5 != 9 && a5 != 11 && a5 != 13 && a5 - 15 >= 2 )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             (WCHAR *)a6,
                             (char *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_18070A9A0);
    }
  }
  if ( (a6 & 2) == 0 )
  {
    v10 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 276, 0, a7);
    if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)((char *)this - 72)) )
      DeleteMenu(*(HMENU *)a7, v10 + 1, 0);
  }
  return v7;
}
