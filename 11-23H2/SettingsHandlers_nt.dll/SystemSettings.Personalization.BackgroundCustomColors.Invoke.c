/*
 * XREFs of ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::Invoke(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        HWND a2)
{
  int BackgroundColor; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  LPVOID ppv; // [rsp+20h] [rbp-10h] BYREF
  unsigned int *v9; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  unsigned int v11; // [rsp+50h] [rbp+20h] BYREF
  int v12; // [rsp+58h] [rbp+28h] BYREF

  ppv = 0LL;
  BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = BackgroundColor;
  if ( BackgroundColor >= 0 )
  {
    v11 = 0;
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                        &v11);
    v4 = BackgroundColor;
    if ( BackgroundColor >= 0 )
    {
      if ( v11 != *((_DWORD *)this + 63) )
      {
        BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::SetBackgroundColor((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
        v4 = BackgroundColor;
        if ( BackgroundColor < 0 )
        {
          v5 = 1128LL;
          goto LABEL_5;
        }
        SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
        v12 = 1;
        v9 = (unsigned int *)&v12;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
          v6,
          &v9);
        v12 = 2;
        v9 = (unsigned int *)&v12;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
          (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
          &v9);
      }
      v4 = 0;
      goto LABEL_11;
    }
    v5 = 1124LL;
  }
  else
  {
    v5 = 1121LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)BackgroundColor);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
