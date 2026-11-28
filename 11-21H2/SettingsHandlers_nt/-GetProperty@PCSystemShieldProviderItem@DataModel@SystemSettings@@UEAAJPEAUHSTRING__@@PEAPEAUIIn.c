/*
 * XREFs of ?GetProperty@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A19B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EA2DC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::GetProperty(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  bool v7; // si
  __int64 v8; // rdx
  int PVStatics; // ebx
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  bool v12; // si
  __int64 v13; // rdx
  const WCHAR *v14; // rax
  bool v15; // si
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  bool v18; // si
  __int64 v19; // rdx
  const WCHAR *v20; // rax
  struct IInspectable **v21; // r8
  const WCHAR *v22; // rax
  struct IInspectable **v23; // r8
  int v24; // eax
  const WCHAR *v25; // rax
  unsigned int v26; // r8d
  const WCHAR *v27; // rax
  unsigned __int16 **v28; // r8
  unsigned __int16 *v29; // rbx
  int ResourceStringById; // eax
  unsigned __int16 **v31; // r8
  unsigned int v32; // r14d
  int v34; // eax
  __int64 v35; // rdx
  unsigned __int64 v36; // r8
  int v37; // eax
  unsigned int v38; // esi
  void *v39; // rcx
  struct IInspectable **v40; // rdx
  void *v41; // rdi
  int String; // eax
  unsigned __int16 *v43; // [rsp+30h] [rbp-30h] BYREF
  __int64 v44; // [rsp+38h] [rbp-28h]
  __int64 v45; // [rsp+40h] [rbp-20h]
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsProviderHealthGreen", -1, 0) == 2 )
  {
    v7 = *((_DWORD *)this + 78) == 2;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v8) = v7,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v8,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v10 = 120LL;
LABEL_84:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"IsProviderHealthRed", -1, 0) == 2 )
  {
    v12 = *((_DWORD *)this + 78) == 8;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v13) = v12,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v13,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v10 = 124LL;
      goto LABEL_84;
    }
    return 0LL;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"IsProviderHealthYellow", -1, 0) == 2 )
  {
    v15 = *((_DWORD *)this + 78) == 4;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v16) = v15,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v16,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v10 = 128LL;
      goto LABEL_84;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"IsProviderHealthGrey", -1, 0) == 2 )
  {
    v18 = *((_DWORD *)this + 78) == 1;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v19) = v18,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v19,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v10 = 132LL;
      goto LABEL_84;
    }
    return 0LL;
  }
  v20 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v20, -1, L"ProviderName", -1, 0) == 2 )
  {
    PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                  *((SystemSettings::DataModel **)this + 27),
                  (const unsigned __int16 *)a3,
                  v21);
    if ( PVStatics < 0 )
    {
      v10 = 136LL;
      goto LABEL_84;
    }
    return 0LL;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"ProviderInfo", -1, 0) == 2 )
  {
    v24 = *((_DWORD *)this + 78);
    switch ( v24 )
    {
      case 2:
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                      (const unsigned __int16 *)a3,
                      v23);
        if ( PVStatics < 0 )
        {
          v10 = 142LL;
          goto LABEL_84;
        }
        break;
      case 4:
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                      (const unsigned __int16 *)a3,
                      v23);
        if ( PVStatics < 0 )
        {
          v10 = 146LL;
          goto LABEL_84;
        }
        break;
      case 8:
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                      (const unsigned __int16 *)a3,
                      v23);
        if ( PVStatics < 0 )
        {
          v10 = 150LL;
          goto LABEL_84;
        }
        break;
      default:
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      *((SystemSettings::DataModel **)this + 30),
                      (const unsigned __int16 *)a3,
                      v23);
        if ( PVStatics < 0 )
        {
          v10 = 154LL;
          goto LABEL_84;
        }
        break;
    }
    return 0LL;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"ProviderGlyph", -1, 0) == 2 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 33), a3, v26);
    if ( PVStatics < 0 )
    {
      v10 = 159LL;
      goto LABEL_84;
    }
    return 0LL;
  }
  v27 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"ProviderNarratorString", -1, 0) != 2 )
  {
    PVStatics = -2147024809;
    v10 = 197LL;
    goto LABEL_84;
  }
  v29 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *((SystemSettings::DataModel **)this + 27),
                         (unsigned __int16 **)pv,
                         v28);
  v32 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return v32;
  }
  v34 = *((_DWORD *)this + 78);
  switch ( v34 )
  {
    case 2:
      v44 = -1LL;
      v45 = -1LL;
      PVStatics = SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                    &v43,
                    v31);
      if ( PVStatics < 0 )
      {
        v35 = 172LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
          (const char *)(unsigned int)PVStatics);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        if ( v43 )
          CoTaskMemFree(v43);
        return (unsigned int)PVStatics;
      }
      break;
    case 4:
      v44 = -1LL;
      v45 = -1LL;
      PVStatics = SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                    &v43,
                    v31);
      if ( PVStatics < 0 )
      {
        v35 = 176LL;
        goto LABEL_51;
      }
      break;
    case 8:
      v44 = -1LL;
      v45 = -1LL;
      PVStatics = SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                    &v43,
                    v31);
      if ( PVStatics < 0 )
      {
        v35 = 180LL;
        goto LABEL_51;
      }
      break;
    default:
LABEL_75:
      v40 = a3;
      v41 = pv[0];
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], v40, (unsigned int)v31);
      v38 = String;
      if ( String >= 0 )
      {
        if ( v41 )
          CoTaskMemFree(v41);
        if ( v29 )
          CoTaskMemFree(v29);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)String);
      if ( !v41 )
        goto LABEL_72;
      v39 = v41;
      goto LABEL_71;
  }
  PVStatics = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                (__int64 *)pv,
                (__int64)L" ",
                1uLL);
  if ( PVStatics < 0 )
  {
    v35 = 189LL;
    goto LABEL_51;
  }
  v36 = v44;
  v29 = v43;
  if ( v44 == -1 )
  {
    if ( v43 )
    {
      v36 = -1LL;
      do
        ++v36;
      while ( v43[v36] );
    }
    else
    {
      v36 = 0LL;
    }
  }
  v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
          (__int64 *)pv,
          (__int64)v43,
          v36);
  v38 = v37;
  if ( v37 >= 0 )
    goto LABEL_75;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBE,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)(unsigned int)v37);
  v39 = pv[0];
  if ( pv[0] )
LABEL_71:
    CoTaskMemFree(v39);
LABEL_72:
  if ( v29 )
    CoTaskMemFree(v29);
  return v38;
}
