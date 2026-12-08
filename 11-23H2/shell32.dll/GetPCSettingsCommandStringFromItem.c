/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(__int64 a1, struct IShellItem2 *a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // si
  struct IShellItem2Vtbl *v12; // rax
  HRESULT (__stdcall *v13)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v14; // eax
  __int64 v15; // rcx
  const unsigned __int16 *PCSettingsFormatString; // rax
  int v17; // eax
  struct IShellItem2Vtbl *v18; // rax
  HRESULT (__stdcall *v19)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v20; // eax
  __int64 v21; // rcx
  const unsigned __int16 *v22; // rax
  int v23; // eax
  const unsigned __int16 *v24; // rax
  const unsigned __int16 *v25; // rax
  __int64 v27; // [rsp+20h] [rbp-59h] BYREF
  __int64 v28; // [rsp+28h] [rbp-51h]
  __int64 v29; // [rsp+30h] [rbp-49h]
  __int64 v30; // [rsp+38h] [rbp-41h] BYREF
  __int64 v31; // [rsp+40h] [rbp-39h]
  __int64 v32; // [rsp+48h] [rbp-31h]
  __int64 v33; // [rsp+50h] [rbp-29h] BYREF
  __int64 v34; // [rsp+58h] [rbp-21h]
  __int64 v35; // [rsp+60h] [rbp-19h]
  __int64 v36; // [rsp+68h] [rbp-11h] BYREF
  __int64 v37; // [rsp+70h] [rbp-9h]
  __int64 v38; // [rsp+78h] [rbp-1h]
  GUID v39; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))a2->lpVtbl->GetCLSID)(
         a2,
         &PKEY_Setting_HostID,
         &v39);
  v6 = v5;
  if ( v5 == -2147023728 )
  {
    v39 = PCSetting::HostID::PCSettings;
    goto LABEL_4;
  }
  if ( v5 >= 0 )
  {
LABEL_4:
    lpVtbl = a2->lpVtbl;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    GetString = lpVtbl->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, __int64 *))GetString)(
           a2,
           &PKEY_Setting_PageID,
           &v30);
    if ( v6 < 0 )
    {
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v30);
      return (unsigned int)v6;
    }
    v27 = 0LL;
    v9 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    v28 = 0LL;
    v29 = 0LL;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
    {
      v9 = *(_QWORD *)v39.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    }
    if ( !v9 )
    {
      goto LABEL_11;
    }
    v10 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
    {
      v10 = *(_QWORD *)v39.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    }
    v11 = 0;
    if ( !v10 )
    {
LABEL_11:
      v11 = 1;
    }
    v12 = a2->lpVtbl;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v13 = v12->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    v14 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, __int64 *))v13)(a2, &PKEY_Setting_SettingID, &v33);
    v6 = v14;
    if ( v11 )
    {
      if ( v14 == -2147023728 )
      {
        PCSettingsFormatString = GetPCSettingsFormatString(v15, 0);
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v27,
                PCSettingsFormatString,
                v30);
LABEL_24:
        v6 = v17;
LABEL_25:
        if ( v6 >= 0 )
        {
          *a3 = v27;
          v27 = 0LL;
          v29 = 0LL;
          v28 = 0LL;
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v14 < 0 )
      {
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v33);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v27);
        goto LABEL_28;
      }
      v25 = GetPCSettingsFormatString(v15, 2);
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v27,
              v25,
              v30,
              v33);
      goto LABEL_24;
    }
    if ( v14 != -2147023728 )
    {
      goto LABEL_22;
    }
    v18 = a2->lpVtbl;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v19 = v18->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
    v37 = -1LL;
    v38 = -1LL;
    v20 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, __int64 *))v19)(
            a2,
            &PKEY_Setting_GroupID,
            &v36);
    v6 = v20;
    if ( v20 == -2147023728 )
    {
      v22 = GetPCSettingsFormatString(v21, 0);
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v27,
              v22,
              v30);
    }
    else
    {
      if ( v20 < 0 )
      {
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v36);
        goto LABEL_25;
      }
      v24 = GetPCSettingsFormatString(v21, 1);
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v27,
              v24,
              v30,
              v36);
    }
    v6 = v23;
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
