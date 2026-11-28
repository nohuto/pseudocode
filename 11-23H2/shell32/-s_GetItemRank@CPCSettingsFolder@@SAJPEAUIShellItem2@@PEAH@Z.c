/*
 * XREFs of ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x1803258C0
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180325694 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsFolder::s_GetItemRank(struct IShellItem2 *a1, int *a2)
{
  int v4; // eax
  int v5; // ebx
  char v6; // si
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v8; // eax
  char v9; // di
  HRESULT (__stdcall *v10)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v11; // eax
  unsigned __int8 v12; // si
  int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  unsigned int v17; // [rsp+20h] [rbp-50h] BYREF
  _WORD *v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h]
  __int64 v20; // [rsp+38h] [rbp-38h]
  _WORD *v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h]
  __int64 v23; // [rsp+50h] [rbp-20h]
  GUID rguid1; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_Setting_HostID,
         &rguid1);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_4;
  if ( v4 >= 0 )
  {
    if ( !IsEqualGUID(&rguid1, &GUID_NULL) )
    {
LABEL_5:
      if ( IsEqualGUID(&rguid1, &PCSetting::HostID::ClassicCPL)
        || (v6 = 0, IsEqualGUID(&rguid1, &PCSetting::HostID::ClassicCPLName)) )
      {
        v6 = 1;
      }
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      GetString = a1->lpVtbl->GetString;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, _WORD **))GetString)(
             a1,
             &PKEY_Setting_SettingID,
             &v21);
      v5 = v8;
      if ( v8 != -2147023728 && (v8 < 0 || v21 && *v21) )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        if ( v8 == -2147023728 )
          goto LABEL_15;
      }
      if ( v8 < 0 )
      {
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        return (unsigned int)v5;
      }
LABEL_15:
      if ( v6 || !v9 )
        goto LABEL_25;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v10 = a1->lpVtbl->GetString;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v11 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, _WORD **))v10)(
              a1,
              &PKEY_Setting_GroupID,
              &v18);
      v5 = v11;
      if ( v11 == -2147023728 )
        goto LABEL_22;
      if ( v11 < 0 || v18 && *v18 )
      {
        v9 = 0;
      }
      else
      {
LABEL_22:
        v9 = 1;
        if ( v11 == -2147023728 )
          v5 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      if ( v5 >= 0 )
      {
LABEL_25:
        v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned int *))a1->lpVtbl->GetInt32)(
               a1,
               &PKEY_Search_Rank,
               &v17);
        if ( v5 >= 0 && (v17 & 0x80000000) == 0 )
        {
          v12 = v6 ^ 1;
          if ( v17 < 0x384 )
            v13 = v17 >= 0x320;
          else
            v13 = 2;
          v14 = (v9 != 0 ? 2000 : 1000) + 2000 * v12;
          v15 = v14 + 5000 * v13;
          if ( v15 < v14 || v15 + v17 < v17 )
          {
            v5 = -2147024362;
          }
          else
          {
            v5 = 0;
            *a2 = v15 + v17;
          }
        }
      }
      goto LABEL_34;
    }
LABEL_4:
    rguid1 = PCSetting::HostID::PCSettings;
    goto LABEL_5;
  }
  return (unsigned int)v5;
}
