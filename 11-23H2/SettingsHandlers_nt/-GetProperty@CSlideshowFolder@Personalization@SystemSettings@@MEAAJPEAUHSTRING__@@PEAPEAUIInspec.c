/*
 * XREFs of ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D710 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x180195150 (-GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA-AW4SourceType@123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetProperty(
        SystemSettings::Personalization::CSlideshowFolder *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int SourceType; // eax
  HSTRING *v9; // r8
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v12; // r8d
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305AC0, (const unsigned __int16 *)a3) )
  {
    SourceType = SystemSettings::Personalization::CSlideshowFolder::GetSourceType(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(SourceType, a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803059D0, v6) )
    return (unsigned int)SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                           (__int64)this,
                           a2,
                           (const unsigned __int16 *)a3);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshow_RemoveFolder_AutomationName",
                         &string,
                         v9);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v12);
  }
  WindowsDeleteString(string);
  return (unsigned int)ResourceStringById;
}
