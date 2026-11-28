/*
 * XREFs of ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetUIObjectOf @ 0x180012158 (SHGetUIObjectOf.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180064BF4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CDBurn_GetDefaultRecorderDriveLetter @ 0x18019FE00 (CDBurn_GetDefaultRecorderDriveLetter.c)
 *     ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z @ 0x1801A28C4 (-SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18025CFDC (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     SHCreateDataObjectFromShellItemsOrFolder @ 0x1802A5010 (SHCreateDataObjectFromShellItemsOrFolder.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802BBCAC (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1802C2E28 (OpenFolderIfNotAlreadyOpen.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _OnSendToCD(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v5; // r8
  int DefaultRecorderDriveLetter; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  void *v10; // rcx
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-20h] BYREF
  struct IDataObject *v15; // [rsp+48h] [rbp-18h] BYREF
  WCHAR pszPath; // [rsp+50h] [rbp-10h] BYREF

  Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)punk, 12416, (__int64)a3, a2);
  v15 = 0LL;
  DefaultRecorderDriveLetter = SHCreateDataObjectFromShellItemsOrFolder(punk, (__int64)a2, v5, &v15);
  if ( DefaultRecorderDriveLetter >= 0 )
  {
    DefaultRecorderDriveLetter = CDBurn_GetDefaultRecorderDriveLetter(&pszPath, 4u);
    if ( DefaultRecorderDriveLetter >= 0 )
    {
      GetWindowFromSite(punk, (HWND *)&punka);
      DriveNumberW = PathGetDriveNumberW(&pszPath);
      DefaultRecorderDriveLetter = CDBurn_EnsureUserIntentForDisc((HWND)punka, DriveNumberW, 0);
      if ( DefaultRecorderDriveLetter >= 0 )
      {
        pv = 0LL;
        DefaultRecorderDriveLetter = ILCreateFromPathEx(&pszPath, v8, 2u, (LPITEMIDLIST *)&pv, 0LL);
        if ( DefaultRecorderDriveLetter >= 0 )
        {
          punka = 0LL;
          DefaultRecorderDriveLetter = SHGetUIObjectOf(
                                         (LPCITEMIDLIST)pv,
                                         v9,
                                         (__int64)&GUID_00000122_0000_0000_c000_000000000046,
                                         &punka);
          if ( DefaultRecorderDriveLetter >= 0 )
          {
            v14 = 1;
            DefaultRecorderDriveLetter = SHSimulateDropWithSite(punka, v15, 0, 0LL, &v14, punk);
          }
          OpenFolderIfNotAlreadyOpen(pv);
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punka);
        }
        v10 = pv;
        pv = 0LL;
        CoTaskMemFree(v10);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  return (unsigned int)DefaultRecorderDriveLetter;
}
