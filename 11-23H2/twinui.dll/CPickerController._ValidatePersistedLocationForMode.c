/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z
 *     ?IsSkyDriveAvailable@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(CPickerController *this, struct IShellItem *a2)
{
  __int64 v4; // rax
  const struct _GUID *v6; // r8
  const unsigned __int16 *v7; // rdx
  int ExtensionListItemPropertyStoreForAppItem; // ebx
  __int64 v9; // rdx
  int ConditionForFileTypes; // eax
  struct CONDITIONEVALPROPS *v11; // r8
  struct IQueryContinue *v12; // r9
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  const unsigned __int16 *v17; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h]
  __int64 v20; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct ICondition *v22; // [rsp+70h] [rbp+30h] BYREF
  struct IPropertyStore *v23; // [rsp+78h] [rbp+38h] BYREF

  if ( !IShellItem_IsApp(a2) )
  {
    pszPath = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v19 = -1LL;
    v20 = -1LL;
    v14 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))GetDisplayName)(a2, 2147844096LL, &pszPath);
    ExtensionListItemPropertyStoreForAppItem = v14;
    if ( v14 >= 0 )
    {
      if ( PathFileExistsW(pszPath) )
      {
        if ( !IsItemUnderStorageProvider(a2, v17) || IsSkyDriveAvailable() )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          822LL,
          (__int64)"shell\\twinui\\picker\\controller.cpp",
          (const char *)0x80004005LL);
        ExtensionListItemPropertyStoreForAppItem = -2147467259;
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
      }
      ExtensionListItemPropertyStoreForAppItem = -2147024894;
      v15 = 2147942402LL;
      v16 = 817LL;
    }
    else
    {
      v15 = (unsigned int)v14;
      v16 = 816LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v16, (__int64)"shell\\twinui\\picker\\controller.cpp", (const char *)v15);
    goto LABEL_24;
  }
  v4 = *((_QWORD *)this + 32);
  if ( (*(_BYTE *)(v4 + 12) & 0x10) != 0 )
  {
    return 2147500037LL;
  }
  if ( *(_DWORD *)v4 <= 1u )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    v7 = L"Windows.FileOpenPicker";
    if ( **((_DWORD **)this + 32) )
    {
      v7 = L"Windows.FileSavePicker";
    }
    ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(a2, v7, v6, (void **)&v23);
    if ( ExtensionListItemPropertyStoreForAppItem < 0 )
    {
      goto LABEL_13;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    ConditionForFileTypes = CPickerController::_GetConditionForFileTypes((__int64)this, v9, &v22);
    ExtensionListItemPropertyStoreForAppItem = ConditionForFileTypes;
    if ( ConditionForFileTypes < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        804LL,
        (__int64)"shell\\twinui\\picker\\controller.cpp",
        (const char *)(unsigned int)ConditionForFileTypes);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
    }
    if ( v22 && !(unsigned int)DoesPropertyStoreMatchCondition(v23, v22, v11, v12) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        808LL,
        (__int64)"shell\\twinui\\picker\\controller.cpp",
        (const char *)0x80004005LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      ExtensionListItemPropertyStoreForAppItem = -2147467259;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  }
  return 0LL;
}
