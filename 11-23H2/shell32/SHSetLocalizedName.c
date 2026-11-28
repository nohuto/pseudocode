/*
 * XREFs of SHSetLocalizedName @ 0x1802BA130
 * Callers:
 *     CreateLinkToPidl @ 0x1802B8C44 (CreateLinkToPidl.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802F03BC (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x18054D4A0 (-SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1805998C4 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WriteSetupErrorLogEntry @ 0x1802A7020 (WriteSetupErrorLogEntry.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1802B75EC (BindCtx_CreateWithObjectParam_4.c)
 *     ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x1802B8084 (-SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z.c)
 */

HRESULT __stdcall SHSetLocalizedName(PCWSTR pszPath, PCWSTR pszResModule, int idsRes)
{
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRESULT v9; // esi
  HRESULT v10; // ebx
  HRESULT v11; // eax
  int v12; // eax
  IBindCtx *pbc; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v6 = SHCoInitialize();
  v9 = v6;
  v10 = v6;
  if ( v6 < 0 )
  {
    WriteSetupErrorLogEntry(L"SHSetLocalizedName failed SHCoInitialize: %s - 0x%08x\n", pszPath, (unsigned int)v6);
  }
  else
  {
    pbc = 0LL;
    v10 = BindCtx_CreateWithObjectParam_4(v8, v7, &pbc);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v11 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v10 = v11;
      if ( v11 < 0 )
      {
        WriteSetupErrorLogEntry(
          L"SHSetLocalizedName failed SHCreateItemFromParsingName: %s - 0x%08x\n",
          pszPath,
          (unsigned int)v11);
      }
      else
      {
        v12 = SHSetLocalizedNameOnItem((struct IShellItem *)ppv, pszResModule, idsRes);
        v10 = v12;
        if ( v12 < 0 )
          WriteSetupErrorLogEntry(
            L"SHSetLocalizedName failed SHSetLocalizedNameOnItem: %s - 0x%08x\n",
            pszPath,
            (unsigned int)v12);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pbc);
    if ( !v9 )
      CoUninitialize();
  }
  return v10;
}
