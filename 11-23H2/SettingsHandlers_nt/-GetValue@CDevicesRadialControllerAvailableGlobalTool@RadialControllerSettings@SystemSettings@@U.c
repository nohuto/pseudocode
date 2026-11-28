/*
 * XREFs of ?GetValue@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E9820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CCFC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int String; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  SystemSettings::DataModel *StringRawBuffer; // rax
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  unsigned int v16; // r8d
  unsigned int v17; // edi
  __int64 v18; // rdx
  unsigned __int16 *v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+28h] [rbp-20h]
  __int64 v21; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A20, (const unsigned __int16 *)a3) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 27), a3);
    if ( String < 0 )
    {
      v8 = 1011LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7278, v6)
    && !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7250, v10) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F76A8, v11) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(
             *((SystemSettings::DataModel **)this + 27),
             (const WCHAR *)&stru_1802F75A8,
             v12) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( String < 0 )
        {
          v8 = 1024LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
        if ( String < 0 )
        {
          v8 = 1028LL;
          goto LABEL_4;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310E18, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 56), a3);
      if ( String < 0 )
      {
        v8 = 1033LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  StringRawBuffer = (SystemSettings::DataModel *)WindowsGetStringRawBuffer(*((HSTRING *)this + 26), 0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         StringRawBuffer,
                         (const unsigned __int16 *)&v19,
                         v14);
  v17 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v18 = 1017LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    return v17;
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v19, a3, v16);
  v17 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v18 = 1018LL;
    goto LABEL_20;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return 0LL;
}
