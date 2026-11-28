/*
 * XREFs of ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180320F34
 * Callers:
 *     ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18033F160 (-OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180004CBC (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180101C80 (-IsHighContrast@@YAHXZ.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18031FE30 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x180321C4C (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::GetThemeColorsForShellItem(
        CPickerController *this,
        struct IShellItem *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int AppID; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, _QWORD, LPVOID, GUID *, CPickerController **); // rdi
  int As; // eax
  __int64 v13; // rdx
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  CPickerController *v18; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+48h] BYREF

  v18 = this;
  *a4 = -1;
  *a3 = -1;
  if ( !(unsigned int)IsHighContrast() && IShellItem_IsApp(a2) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    AppID = GetAppID(a2, (unsigned __int16 **)&pv);
    v8 = AppID;
    if ( AppID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x169,
        (int)"shell\\twinui\\picker\\controller.cpp",
        (const char *)(unsigned int)AppID);
LABEL_15:
      CoTaskMemFree(pv);
      return v8;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v9 = CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
           &ppv);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16C,
        (int)"shell\\twinui\\picker\\controller.cpp",
        (const char *)(unsigned int)v9);
LABEL_14:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      goto LABEL_15;
    }
    v18 = 0LL;
    v10 = ppv;
    v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID, GUID *, CPickerController **))(*(_QWORD *)ppv + 32LL);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v18);
    As = v11(v10, 0LL, pv, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
    v8 = As;
    if ( As < 0 )
    {
      v13 = 367LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\picker\\controller.cpp",
        (const char *)(unsigned int)As);
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v18);
      goto LABEL_14;
    }
    v15 = PKEY_Tile_Foreground;
    v16 = 5;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64 *)&v18, &v15, a4);
    v8 = As;
    if ( As < 0 )
    {
      v13 = 368LL;
      goto LABEL_13;
    }
    v15 = PKEY_Tile_Background;
    v16 = 4;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64 *)&v18, &v15, a3);
    v8 = As;
    if ( As < 0 )
    {
      v13 = 369LL;
      goto LABEL_13;
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
