/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18032FCC4
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180328A34 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18032AA6C (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18032AB94 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x18032AE64 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18032E4D4 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18032E700 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(CPickerController *this, struct IShellItem *a2)
{
  __int64 v4; // rax
  const struct _GUID *v6; // r8
  const unsigned __int16 *v7; // rdx
  unsigned int ExtensionListItemPropertyStoreForAppItem; // ebx
  __int64 v9; // rdx
  int ConditionForFileTypes; // eax
  struct CONDITIONEVALPROPS *v11; // r8
  struct IQueryContinue *v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  const unsigned __int16 *v19; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  __int64 v22; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct ICondition *v24; // [rsp+70h] [rbp+30h] BYREF
  struct IPropertyStore *v25; // [rsp+78h] [rbp+38h] BYREF

  if ( !IShellItem_IsApp(a2) )
  {
    pszPath = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v21 = -1LL;
    v22 = -1LL;
    v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))GetDisplayName)(a2, 2147844096LL, &pszPath);
    ExtensionListItemPropertyStoreForAppItem = v16;
    if ( v16 >= 0 )
    {
      if ( PathFileExistsW(pszPath) )
      {
        if ( !IsItemUnderStorageProvider(a2, v19) || IsSkyDriveAvailable() )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          return 0LL;
        }
        ExtensionListItemPropertyStoreForAppItem = -2147467259;
        v18 = 822LL;
      }
      else
      {
        ExtensionListItemPropertyStoreForAppItem = -2147024894;
        v18 = 817LL;
      }
      v17 = ExtensionListItemPropertyStoreForAppItem;
    }
    else
    {
      v17 = (unsigned int)v16;
      v18 = 816LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\picker\\controller.cpp",
      (const char *)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    return ExtensionListItemPropertyStoreForAppItem;
  }
  v4 = *((_QWORD *)this + 32);
  if ( (*(_BYTE *)(v4 + 12) & 0x10) != 0 )
    return 2147500037LL;
  if ( *(_DWORD *)v4 <= 1u )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    v7 = L"Windows.FileOpenPicker";
    if ( **((_DWORD **)this + 32) )
      v7 = L"Windows.FileSavePicker";
    ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(a2, v7, v6, (void **)&v25);
    if ( (ExtensionListItemPropertyStoreForAppItem & 0x80000000) != 0 )
      goto LABEL_14;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ConditionForFileTypes = CPickerController::_GetConditionForFileTypes((__int64)this, v9, &v24);
    ExtensionListItemPropertyStoreForAppItem = ConditionForFileTypes;
    if ( ConditionForFileTypes < 0 )
    {
      v13 = (unsigned int)ConditionForFileTypes;
      v14 = 804LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\picker\\controller.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_14:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      return ExtensionListItemPropertyStoreForAppItem;
    }
    if ( v24 && !(unsigned int)DoesPropertyStoreMatchCondition(v25, v24, v11, v12) )
    {
      ExtensionListItemPropertyStoreForAppItem = -2147467259;
      v13 = 2147500037LL;
      v14 = 808LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  }
  return 0LL;
}
