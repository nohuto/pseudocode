/*
 * XREFs of ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam_1
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CProperTreeHost::UpdateShellItemAppContext(CProperTreeHost *this, struct IShellItem *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v9; // eax
  int v10; // eax
  PROPERTYKEY v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  LPBC v13; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v14 = 0LL;
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v14, a2, 8u);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1431LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v15.QuadPart = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v11 = PKEY_AppUserModel_ID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v14, (__int128 *)&v11, &v15) >= 0
      && v15.QuadPart )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v13);
      if ( (int)BindCtx_CreateWithObjectParam_1(v7, v6, &v13) >= 0 )
      {
        v12 = 0LL;
        QueryInterface = a2->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v12);
        v4 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1443LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v13);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          goto LABEL_4;
        }
        v10 = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v12 + 96LL))(v12, v13);
        v4 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1444LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v13);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          goto LABEL_4;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v4 = 0;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v14);
  return v4;
}
