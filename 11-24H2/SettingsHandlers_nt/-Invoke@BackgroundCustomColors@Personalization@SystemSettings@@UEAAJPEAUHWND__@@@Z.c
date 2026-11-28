/*
 * XREFs of ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801630F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180059C2C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801DC270 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z @ 0x1801DCFEC (-SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801DE144 (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::Invoke(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        HWND a2)
{
  HRESULT BackgroundColor; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edx
  _RTL_CRITICAL_SECTION *v7; // rcx
  LPVOID ppv; // [rsp+20h] [rbp-10h] BYREF
  unsigned int *v10; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  unsigned int v12; // [rsp+50h] [rbp+20h] BYREF
  int v13; // [rsp+58h] [rbp+28h] BYREF

  ppv = 0LL;
  BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = BackgroundColor;
  if ( BackgroundColor >= 0 )
  {
    v12 = 0;
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                        &v12);
    v4 = BackgroundColor;
    if ( BackgroundColor >= 0 )
    {
      v6 = *((_DWORD *)this + 63);
      if ( v12 != v6 )
      {
        BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::SetBackgroundColor(
                            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                            v6);
        v4 = BackgroundColor;
        if ( BackgroundColor < 0 )
        {
          v5 = 1196LL;
          goto LABEL_5;
        }
        SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
        v13 = 1;
        v10 = (unsigned int *)&v13;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          v7,
          &v10);
        v13 = 2;
        v10 = (unsigned int *)&v13;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_BackgroundSingleton,
          &v10);
      }
      v4 = 0;
      goto LABEL_11;
    }
    v5 = 1192LL;
  }
  else
  {
    v5 = 1189LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)BackgroundColor);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
