/*
 * XREFs of ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801858B4
 * Callers:
 *     ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180116DA0 (-SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B6730 (-_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801854BC (-SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::UpdateImage(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPVOID ppv; // [rsp+38h] [rbp+10h] BYREF

  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::Personalization::DesktopWallpaperHelper::SetWallpaper(
           (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
           (const unsigned __int16 *)this);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 500LL;
  }
  else
  {
    v5 = 498LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
