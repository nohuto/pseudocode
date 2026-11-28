/*
 * XREFs of ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802CC018
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802CB52C (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180338B00 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x1804BFD80 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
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
  __int64 v8; // rax
  HRESULT (__stdcall *v9)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  unsigned __int16 *v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  const unsigned __int16 *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  DoesPolicyAllow = 1;
  ControlPanelName = 0LL;
  if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) || (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    GetString = a3->lpVtbl->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned __int16 **))GetString)(
           a3,
           &PKEY_Comment,
           &v14) >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
        v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
      if ( !v8 )
      {
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        v9 = a3->lpVtbl->GetString;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, unsigned __int16 **))v9)(
               a3,
               &PKEY_AppUserModel_ActivationContext,
               &v11) >= 0 )
        {
          ControlPanelName = CControlPanelTasks::_GetControlPanelName(v11);
          v17 = ControlPanelName;
          v19 = -1LL;
          v18 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      }
      DoesPolicyAllow = CPL_DoesPolicyAllow(v14, 0LL, ControlPanelName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return DoesPolicyAllow;
}
