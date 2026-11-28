/*
 * XREFs of ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x180469F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x18046A600 (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertySto.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18046A7A8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x18046ABD0 (-_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18046ACA4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18046AD70 (-_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CExecuteAppIDAndActivationContext::Execute(CExecuteAppIDAndActivationContext *this)
{
  const struct _GUID *v2; // r8
  HRESULT SelectedItem; // ebx
  CExecuteAppIDAndActivationContext *v4; // rcx
  CExecuteAppIDAndActivationContext *v5; // rcx
  const struct _tagpropertykey *v6; // r8
  int GUIDProperty; // eax
  CExecuteAppIDAndActivationContext *v8; // rcx
  int StringProperty; // eax
  CExecuteAppIDAndActivationContext *v10; // rcx
  struct IShellItem2 *v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  void *ppv[2]; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, 0, v2, (void **)&v12);
  if ( SelectedItem >= 0 )
  {
    lpString1 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v18 = -1LL;
    v19 = -1LL;
    SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                     v4,
                     v12,
                     &PKEY_AppUserModel_ID,
                     (unsigned __int16 **)&lpString1);
    if ( SelectedItem >= 0 )
    {
      if ( CompareStringOrdinal(
             lpString1,
             -1,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             -1,
             1) != 2 )
      {
        ppv[0] = 0LL;
        SelectedItem = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
        if ( SelectedItem >= 0 )
        {
          LOWORD(v13) = 31;
          v14 = (__int64)lpString1;
          SelectedItem = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)ppv[0] + 48LL))(
                           ppv[0],
                           &PKEY_AppUserModel_ID,
                           &v13);
          if ( SelectedItem >= 0 )
          {
            v13 = 0LL;
            v14 = 0LL;
            v15 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
            v14 = -1LL;
            v15 = -1LL;
            CExecuteAppIDAndActivationContext::_GetStringProperty(v10, v12, &PKEY_AppUserModel_ActivationContext, &v13);
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
                             this,
                             lpString1,
                             v13,
                             (struct IPropertyStore *)ppv[0]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)ppv);
        goto LABEL_15;
      }
      GUIDProperty = CExecuteAppIDAndActivationContext::_GetGUIDProperty(v5, v12, v6, (struct _GUID *)ppv);
      SelectedItem = GUIDProperty;
      if ( GUIDProperty == -2147023728 )
      {
        *(GUID *)ppv = PCSetting::HostID::PCSettings;
        goto LABEL_7;
      }
      if ( GUIDProperty >= 0 )
      {
LABEL_7:
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        v14 = -1LL;
        v15 = -1LL;
        StringProperty = CExecuteAppIDAndActivationContext::_GetStringProperty(
                           v8,
                           v12,
                           &PKEY_AppUserModel_ActivationContext,
                           &v13);
        SelectedItem = StringProperty;
        if ( StringProperty == -2147023728 || StringProperty >= 0 )
          SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
                           this,
                           v13,
                           v12,
                           (const struct _GUID *)ppv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      }
    }
LABEL_15:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)SelectedItem;
}
