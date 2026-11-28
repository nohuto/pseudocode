/*
 * XREFs of ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804DEB00
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CDefFolderMenu_MergeMenu @ 0x180165860 (CDefFolderMenu_MergeMenu.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801FDA48 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18025AA18 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802783D0 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     _StartNetConnectDisconnectDialog @ 0x1803261AC (_StartNetConnectDisconnectDialog.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804DE9B4 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_ItemDFMCallBack(
        IShellFolder *psf,
        __int64 hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        CHAR *wParam,
        LPARAM lParam)
{
  unsigned int v6; // ebx
  char *v9; // rcx
  struct _IDA *v10; // rsi
  UINT i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  unsigned __int16 *v13; // rax
  void *v14; // rcx
  int v15; // ebp
  struct _IDA *v17; // [rsp+30h] [rbp-258h] BYREF
  struct tagSTGMEDIUM v18; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v19[264]; // [rsp+50h] [rbp-238h] BYREF

  v6 = 0;
  if ( uMsg != 1 )
  {
    if ( uMsg == 5 || uMsg == 9 || uMsg == 11 )
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_18065B418,
                             uMsg,
                             wParam,
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&stru_18065B418);
    if ( uMsg != 12 )
    {
      if ( uMsg != 13 && (uMsg <= 0xE || uMsg > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_18065B418,
                             uMsg,
                             wParam,
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&stru_18065B418);
    }
    if ( wParam != (CHAR *)14 )
      return 1;
    if ( SHGetItemArrayFromDataObj(pdtobj, &v18, &v17) < 0 )
      return v6;
    v10 = v17;
    for ( i = 0; i < v10->cidl; ++i )
    {
      IDListPtr = IDA_GetIDListPtr(v10, i);
      if ( *((char *)IDListPtr + 2) < 0 )
      {
        v13 = CNetFolderUI::_CopyResName(IDListPtr, v19);
        LOBYTE(v14) = 1;
        StartNetConnectDisconnectDialog(v14, hwnd, 1, (char *)v13);
      }
    }
LABEL_27:
    ReleaseStgMediumHGLOBAL(v9, &v18);
    return v6;
  }
  if ( pdtobj )
  {
    v15 = *(_DWORD *)(lParam + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0xE8u, 0, lParam);
    if ( SHGetItemArrayFromDataObj(pdtobj, &v18, &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17->cidl )
        {
          v9 = (char *)v17 + v17[1].cidl;
          if ( v9 )
          {
            if ( v9[2] < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
              EnableMenuItem(*(HMENU *)lParam, v15 + 14, 8u);
          }
        }
      }
      goto LABEL_27;
    }
  }
  return v6;
}
