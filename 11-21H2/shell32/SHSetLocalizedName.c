/*
 * XREFs of SHSetLocalizedName @ 0x180276BC0
 * Callers:
 *     CreateLinkToPidl @ 0x1802758F4 (CreateLinkToPidl.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802A1A0C (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x1804C7DA0 (-SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x180501CCC (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WriteSetupErrorLogEntry @ 0x1802647D4 (WriteSetupErrorLogEntry.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802743DC (BindCtx_CreateWithObjectParam_2.c)
 *     ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x180274E48 (-SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z.c)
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
    WriteSetupErrorLogEntry(
      (size_t *)L"SHSetLocalizedName failed SHCoInitialize: %s - 0x%08x\n",
      pszPath,
      (unsigned int)v6);
  }
  else
  {
    pbc = 0LL;
    v10 = BindCtx_CreateWithObjectParam_2(v8, v7, &pbc);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v11 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v10 = v11;
      if ( v11 < 0 )
      {
        WriteSetupErrorLogEntry(
          (size_t *)L"SHSetLocalizedName failed SHCreateItemFromParsingName: %s - 0x%08x\n",
          pszPath,
          (unsigned int)v11);
      }
      else
      {
        v12 = SHSetLocalizedNameOnItem((struct IShellItem *)ppv, pszResModule, idsRes);
        v10 = v12;
        if ( v12 < 0 )
          WriteSetupErrorLogEntry(
            (size_t *)L"SHSetLocalizedName failed SHSetLocalizedNameOnItem: %s - 0x%08x\n",
            pszPath,
            (unsigned int)v12);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pbc);
    if ( !v9 )
      CoUninitialize();
  }
  return v10;
}
