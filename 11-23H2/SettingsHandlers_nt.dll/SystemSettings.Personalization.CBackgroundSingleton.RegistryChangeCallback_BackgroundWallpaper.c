/*
 * XREFs of ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper(
        __int64 a1,
        enum BackgroundType *a2)
{
  enum BackgroundType *v3; // rdx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+10h]
  int v6; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v7; // [rsp+48h] [rbp+20h] BYREF
  SystemSettings::Personalization *v8; // [rsp+50h] [rbp+28h] BYREF
  unsigned int **v9; // [rsp+58h] [rbp+30h] BYREF

  v6 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v6, a2);
  SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v8, v3);
  LODWORD(v7) = 6;
  v9 = &v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
    a1,
    (unsigned int **)&v9);
  if ( v6 != (_DWORD)v8 )
  {
    updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v8);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        321LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)updated);
    }
    v6 = 0;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
      a1,
      &v7);
  }
}
