/*
 * XREFs of ?GetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18010A580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D710 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x180182CC8 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::GetProperty(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  unsigned int v12; // edi
  HSTRING v13; // rbx
  __int64 v14; // rdx
  int Boolean; // ebx
  __int64 v17; // rdx
  int BackgroundColor; // eax
  __int64 v19; // rdx
  LPVOID ppv[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  HSTRING string; // [rsp+58h] [rbp+28h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DDAC8, v6)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DDAE8, v7) )
  {
    ppv[0] = 0LL;
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    Boolean = BackgroundColor;
    if ( BackgroundColor >= 0 )
    {
      LODWORD(string) = 0;
      BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                          (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                          (unsigned int *)&string);
      Boolean = BackgroundColor;
      if ( BackgroundColor >= 0 )
      {
        BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)string, a3);
        Boolean = BackgroundColor;
        if ( BackgroundColor >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
          return 0LL;
        }
        v19 = 1166LL;
      }
      else
      {
        v19 = 1165LL;
      }
    }
    else
    {
      v19 = 1163LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundColor);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    return (unsigned int)Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F50E0, v8) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_Background_CustomColorDescription",
                           &string,
                           v10);
    v12 = ResourceStringById;
    v13 = string;
    if ( ResourceStringById < 0 )
    {
      v14 = 1171LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v13);
      return v12;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v12 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v14 = 1172LL;
      goto LABEL_8;
    }
    WindowsDeleteString(v13);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DDB08, v9) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    if ( Boolean < 0 )
    {
      v17 = 1176LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
  }
  else
  {
    Boolean = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                (__int64)this,
                a2,
                (const unsigned __int16 *)a3);
    if ( Boolean < 0 )
    {
      v17 = 1180LL;
      goto LABEL_13;
    }
  }
  return 0LL;
}
