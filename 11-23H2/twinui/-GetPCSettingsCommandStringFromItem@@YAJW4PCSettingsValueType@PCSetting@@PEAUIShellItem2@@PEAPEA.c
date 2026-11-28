/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18040D930
 * Callers:
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801D5B30 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A354 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18040C268 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x18040DBF8 (-GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(unsigned int a1, __int64 *a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, void *, __int64 *); // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // r14
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, __int128 *, __int64 *); // rbx
  int v15; // eax
  const unsigned __int16 *PCSettingsFormatString; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64 *, void *, __int64 *); // rbx
  int v20; // eax
  const unsigned __int16 *v21; // rax
  int v22; // eax
  const unsigned __int16 *v23; // rax
  const unsigned __int16 *v24; // rax
  __int64 v26; // [rsp+20h] [rbp-59h] BYREF
  __int64 v27; // [rsp+28h] [rbp-51h]
  __int64 v28; // [rsp+30h] [rbp-49h]
  __int64 v29; // [rsp+38h] [rbp-41h] BYREF
  __int64 v30; // [rsp+40h] [rbp-39h]
  __int64 v31; // [rsp+48h] [rbp-31h]
  __int64 v32; // [rsp+50h] [rbp-29h] BYREF
  __int64 v33; // [rsp+58h] [rbp-21h]
  __int64 v34; // [rsp+60h] [rbp-19h]
  __int64 v35; // [rsp+68h] [rbp-11h] BYREF
  __int64 v36; // [rsp+70h] [rbp-9h]
  __int64 v37; // [rsp+78h] [rbp-1h]
  GUID v38; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, void *, GUID *))(*a2 + 112))(a2, &PKEY_Setting_HostID, &v38);
  v7 = v6;
  if ( v6 == -2147023728 )
  {
    v38 = PCSetting::HostID::PCSettings;
    goto LABEL_4;
  }
  if ( v6 >= 0 )
  {
LABEL_4:
    v8 = *a2;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v8 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    v7 = v9(a2, &PKEY_Setting_PageID, &v29);
    if ( v7 < 0 )
    {
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      return (unsigned int)v7;
    }
    v26 = 0LL;
    v10 = *(_QWORD *)&v38.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    v27 = 0LL;
    v28 = 0LL;
    if ( *(_QWORD *)&v38.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v10 = *(_QWORD *)v38.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v10 )
      goto LABEL_11;
    v11 = *(_QWORD *)&v38.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&v38.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v11 = *(_QWORD *)v38.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v12 = 0;
    if ( !v11 )
LABEL_11:
      v12 = 1;
    v13 = *a2;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v13 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    v33 = -1LL;
    v34 = -1LL;
    v15 = v14(a2, &PKEY_Setting_SettingID, &v32);
    v7 = v15;
    if ( v12 )
    {
      if ( v15 == -2147023728 )
      {
        PCSettingsFormatString = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 0LL);
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v26,
                PCSettingsFormatString,
                v29);
LABEL_24:
        v7 = v17;
LABEL_25:
        if ( v7 >= 0 )
        {
          *a3 = v26;
          v26 = 0LL;
          v28 = 0LL;
          v27 = 0LL;
        }
        goto LABEL_27;
      }
LABEL_22:
      if ( v15 < 0 )
      {
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        goto LABEL_28;
      }
      v24 = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 2LL);
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v26,
              v24,
              v29,
              v32);
      goto LABEL_24;
    }
    if ( v15 != -2147023728 )
      goto LABEL_22;
    v18 = *a2;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v19 = *(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v18 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    v20 = v19(a2, &PKEY_Setting_GroupID, &v35);
    v7 = v20;
    if ( v20 == -2147023728 )
    {
      v21 = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 0LL);
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v26,
              v21,
              v29);
    }
    else
    {
      if ( v20 < 0 )
      {
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        goto LABEL_25;
      }
      v23 = (const unsigned __int16 *)GetPCSettingsFormatString(a1, 1LL);
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v26,
              v23,
              v29,
              v35);
    }
    v7 = v22;
    goto LABEL_21;
  }
  return (unsigned int)v7;
}
