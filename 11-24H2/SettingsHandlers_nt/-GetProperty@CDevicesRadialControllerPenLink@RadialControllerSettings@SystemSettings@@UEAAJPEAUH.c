/*
 * XREFs of ?GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180240620
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x180241574 (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // r8
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // r8d
  int IsPenRightHanded; // ebx
  __int64 v10; // rdx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *v12; // rcx
  unsigned __int16 **v13; // r8
  unsigned int v14; // r8d
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdx
  unsigned __int16 *v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned __int8 v21; // [rsp+68h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803890C0, (const unsigned __int16 *)a3) )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_LeftHandedDescription",
                           (const unsigned __int16 *)&v17,
                           v6);
    IsPenRightHanded = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 1054LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      return (unsigned int)IsPenRightHanded;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a3, v8);
    IsPenRightHanded = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 1055LL;
      goto LABEL_6;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180389080, v5) )
    {
      v21 = 1;
      IsPenRightHanded = SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded(
                           v12,
                           &v21);
      if ( IsPenRightHanded >= 0 )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180388FB8, v15) )
          return 0LL;
        IsPenRightHanded = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
        if ( IsPenRightHanded >= 0 )
          return 0LL;
        v16 = 1069LL;
      }
      else
      {
        v16 = 1066LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)IsPenRightHanded);
      return (unsigned int)IsPenRightHanded;
    }
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_RightHandedDescription",
                           (const unsigned __int16 *)&v17,
                           v13);
    IsPenRightHanded = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 1060LL;
      goto LABEL_6;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a3, v14);
    IsPenRightHanded = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 1061LL;
      goto LABEL_6;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return 0LL;
}
