/*
 * XREFs of ?BackgroundFitChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 *     _lambda_e572137770d1b0787e8723c2b44fbc19_::operator()
 * Callees:
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::BackgroundFitChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v1; // rcx
  SystemSettings::Personalization::CBackgroundSingleton *v2; // [rsp+30h] [rbp+8h] BYREF
  SystemSettings::Personalization::CBackgroundSingleton **v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = this;
  SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
  LODWORD(v2) = 3;
  v3 = &v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
    v1,
    (unsigned int **)&v3);
}
