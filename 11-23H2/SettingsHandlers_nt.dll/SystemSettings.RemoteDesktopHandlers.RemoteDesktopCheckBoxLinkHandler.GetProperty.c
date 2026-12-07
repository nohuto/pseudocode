/*
 * XREFs of ?GetProperty@RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::GetProperty(
        WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char v7; // al
  int Boolean; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  unsigned __int16 **v12; // r8
  int ResourceStringById; // eax
  __int64 v14; // rdx
  void *v15; // rcx
  void *v16; // rcx
  unsigned __int16 **v17; // r8
  int v18; // eax
  unsigned __int16 **v19; // r8
  int v20; // eax
  int String; // eax
  __int64 v22; // rdx
  unsigned __int16 *v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h]
  __int64 v26; // [rsp+30h] [rbp-40h]
  unsigned __int16 v27[4]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v30[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned __int8 v32; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180314968, (const unsigned __int16 *)a3) )
  {
    v7 = (*((__int64 (__fastcall **)(WCHAR **))*this + 28))(this);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    if ( Boolean < 0 )
    {
      v9 = 186LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    return (unsigned int)Boolean;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180314990, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803149B8, v10) )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this[28], (char **)&v24, v12);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v14 = 197LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v15 = &v24;
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        return (unsigned int)Boolean;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v14 = 198LL;
        goto LABEL_14;
      }
      v16 = &v24;
LABEL_30:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1C70, v11) )
    {
      Boolean = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                  (__int64)this,
                  a2,
                  (const unsigned __int16 *)a3);
      if ( Boolean < 0 )
      {
        v9 = 212LL;
        goto LABEL_33;
      }
      return (unsigned int)Boolean;
    }
    *(_QWORD *)v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
    v28 = -1LL;
    v29 = -1LL;
    v18 = SystemSettings::DataModel::GetResourceStringById(this[28], (char **)v27, v17);
    Boolean = v18;
    if ( v18 >= 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      v20 = SystemSettings::DataModel::GetResourceStringById(this[27], (char **)&v24, v19);
      Boolean = v20;
      if ( v20 >= 0 )
      {
        memset(v30, 0, 24);
        String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (__int64)v30,
                   (size_t *)L"%ws: %ws",
                   *(_QWORD *)v27,
                   v24);
        Boolean = String;
        if ( String >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v30[0], a3);
          Boolean = String;
          if ( String >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            v16 = v27;
            goto LABEL_30;
          }
          v22 = 208LL;
        }
        else
        {
          v22 = 207LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)String);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          205LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
          (const char *)(unsigned int)v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        203LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v18);
    }
    v15 = v27;
    goto LABEL_15;
  }
  Boolean = (*((__int64 (__fastcall **)(WCHAR **, unsigned __int8 *))*this + 29))(this, &v32);
  if ( Boolean < 0 )
  {
    v9 = 191LL;
    goto LABEL_33;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v32, a3);
  if ( Boolean < 0 )
  {
    v9 = 192LL;
    goto LABEL_33;
  }
  return (unsigned int)Boolean;
}
