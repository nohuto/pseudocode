/*
 * XREFs of ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x18032DE54
 * Callers:
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x18032DB28 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D4C34 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18027D804 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x18032A3FC (BindCtx_CreateWithObjectParam_2.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdateManager::_SetInitialLocation(
        IUnknown **this,
        IUnknown *a2,
        __int64 a3,
        ITEMIDLIST *a4)
{
  int UpdateInformation; // edi
  const WCHAR *StringRawBuffer; // rax
  IBindCtx *v7; // rdx
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  IShellItem *v10; // rcx
  IShellItem *psiParent; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF
  LPBC v16; // [rsp+78h] [rbp+28h] BYREF

  string = 0LL;
  UpdateInformation = GetUpdateInformation(a2, 0LL, &string, a4);
  if ( UpdateInformation >= 0 )
  {
    psiParent = 0LL;
    UpdateInformation = SHGetKnownFolderItem(
                          &FOLDERID_AppsFolder,
                          KF_FLAG_DONT_VERIFY,
                          0LL,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&psiParent);
    if ( UpdateInformation >= 0 )
    {
      punk = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      UpdateInformation = SHCreateItemFromRelativeName(
                            psiParent,
                            StringRawBuffer,
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&punk);
      if ( UpdateInformation >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        UpdateInformation = BindCtx_CreateWithObjectParam_2(v8, v7, &v16);
        if ( UpdateInformation >= 0 )
        {
          v14[0] = 0LL;
          UpdateInformation = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&punk,
                                v14);
          if ( UpdateInformation >= 0 )
          {
            UpdateInformation = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v14[0] + 96LL))(v14[0], v16);
            if ( UpdateInformation >= 0 )
            {
              IUnknown_Set(this + 14, punk);
              IUnknown_Set(this + 16, punk);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      }
      v9 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
      }
    }
    v10 = psiParent;
    if ( psiParent )
    {
      psiParent = 0LL;
      ((void (__fastcall *)(IShellItem *))v10->lpVtbl->Release)(v10);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)UpdateInformation;
}
