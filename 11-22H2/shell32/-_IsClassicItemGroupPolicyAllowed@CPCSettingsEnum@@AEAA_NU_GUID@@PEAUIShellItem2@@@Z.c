/*
 * XREFs of ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x18032519C
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1803246F8 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1803B154C (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x1805434F4 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(
        CPCSettingsEnum *this,
        struct _GUID *a2,
        struct IShellItem2 *a3)
{
  bool DoesPolicyAllow; // si
  const unsigned __int16 *ControlPanelName; // rdi
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  HRESULT (__stdcall *v8)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  unsigned __int16 *v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  const unsigned __int16 *v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  DoesPolicyAllow = 1;
  ControlPanelName = 0LL;
  if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) || (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    GetString = a3->lpVtbl->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned __int16 **))GetString)(
           a3,
           &PKEY_Comment,
           &v13) >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      if ( IsEqualGUID(a2, &PCSetting::HostID::ClassicCPLName) )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        v8 = a3->lpVtbl->GetString;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        v11 = -1LL;
        v12 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, unsigned __int16 **))v8)(
               a3,
               &PKEY_AppUserModel_ActivationContext,
               &v10) >= 0 )
        {
          ControlPanelName = CControlPanelTasks::_GetControlPanelName(v10);
          v16 = ControlPanelName;
          v18 = -1LL;
          v17 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      DoesPolicyAllow = CPL_DoesPolicyAllow(v13, 0LL, ControlPanelName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  return DoesPolicyAllow;
}
