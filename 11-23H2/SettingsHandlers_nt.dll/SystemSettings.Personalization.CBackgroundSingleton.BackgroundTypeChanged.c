/*
 * XREFs of ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::operator()
 *     wistd::__function::__func__lambda_00c33e4996f8212106a2f4a1fd41d516__void___cdecl(void)_::operator()
 * Callees:
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v1; // rcx
  int v2; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v3; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated(this);
  v2 = 0;
  v3 = (unsigned int *)&v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
    v1,
    &v3);
}
