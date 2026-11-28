/*
 * XREFs of ?GetProperty@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D8F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E029C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E39A0 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::GetProperty(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  struct IInspectable **v12; // r8
  struct IInspectable **v13; // r8
  int v14; // eax
  const unsigned __int16 *v15; // r8
  unsigned __int16 **v16; // r8
  int ResourceStringById; // eax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int16 **v21; // r8
  unsigned __int16 **v22; // r8
  unsigned __int16 **v23; // r8
  unsigned __int16 v25[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v26; // [rsp+28h] [rbp-28h]
  __int64 v27; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v28; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  __int64 v30; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D698, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 2, a3);
    if ( Boolean < 0 )
    {
      v8 = 120LL;
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D848, v6) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 8, a3);
    if ( Boolean < 0 )
    {
      v8 = 124LL;
      goto LABEL_53;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D870, v9) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 4, a3);
    if ( Boolean < 0 )
    {
      v8 = 128LL;
      goto LABEL_53;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D7F8, v10) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 1, a3);
    if ( Boolean < 0 )
    {
      v8 = 132LL;
      goto LABEL_53;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D828, v11) )
  {
    Boolean = SystemSettings::DataModel::GetResourceStringValue(*((const WCHAR **)this + 27), a3, v12);
    if ( Boolean < 0 )
    {
      v8 = 136LL;
      goto LABEL_53;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D978, (const unsigned __int16 *)v12) )
  {
    v14 = *((_DWORD *)this + 78);
    switch ( v14 )
    {
      case 2:
        Boolean = SystemSettings::DataModel::GetResourceStringValue(
                    (const WCHAR *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                    a3,
                    v13);
        if ( Boolean < 0 )
        {
          v8 = 142LL;
          goto LABEL_53;
        }
        break;
      case 4:
        Boolean = SystemSettings::DataModel::GetResourceStringValue(
                    (const WCHAR *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                    a3,
                    v13);
        if ( Boolean < 0 )
        {
          v8 = 146LL;
          goto LABEL_53;
        }
        break;
      case 8:
        Boolean = SystemSettings::DataModel::GetResourceStringValue(
                    (const WCHAR *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                    a3,
                    v13);
        if ( Boolean < 0 )
        {
          v8 = 150LL;
          goto LABEL_53;
        }
        break;
      default:
        Boolean = SystemSettings::DataModel::GetResourceStringValue(*((const WCHAR **)this + 30), a3, v13);
        if ( Boolean < 0 )
        {
          v8 = 154LL;
          goto LABEL_53;
        }
        break;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D1B0, (const unsigned __int16 *)v13) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                *((const WCHAR **)this + 33),
                a3,
                (unsigned int)v15);
    if ( Boolean < 0 )
    {
      v8 = 159LL;
      goto LABEL_53;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D1D0, v15) )
  {
    Boolean = -2147024809;
    v8 = 197LL;
    goto LABEL_53;
  }
  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  v29 = -1LL;
  v30 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *((SystemSettings::DataModel **)this + 27),
                         (const unsigned __int16 *)&v28,
                         v16);
  Boolean = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v19 = 168LL;
    goto LABEL_49;
  }
  v20 = *((_DWORD *)this + 78);
  switch ( v20 )
  {
    case 2:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      v26 = -1LL;
      v27 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                             v25,
                             v21);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 172LL;
        goto LABEL_49;
      }
      goto LABEL_43;
    case 4:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      v26 = -1LL;
      v27 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                             v25,
                             v22);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 176LL;
        goto LABEL_49;
      }
      goto LABEL_43;
    case 8:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      v26 = -1LL;
      v27 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                             v25,
                             v23);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 180LL;
        goto LABEL_49;
      }
LABEL_43:
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             &v28,
                             (char *)L" ",
                             1uLL);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 189LL;
        goto LABEL_49;
      }
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                             (__int64)&v28,
                             v25);
      Boolean = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 190LL;
        goto LABEL_49;
      }
      break;
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, a3, v18);
  Boolean = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    return 0LL;
  }
  v19 = 193LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  return (unsigned int)Boolean;
}
