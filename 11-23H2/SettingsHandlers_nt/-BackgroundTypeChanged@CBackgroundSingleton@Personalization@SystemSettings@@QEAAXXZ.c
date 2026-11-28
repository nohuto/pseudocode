/*
 * XREFs of ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180180CF4
 * Callers:
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::operator() @ 0x180106A9C (_lambda_8ab5dffe7a8360ea47c05a6ba7727371_--operator().c)
 *     ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010C470 (-Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     wistd::__function::__func__lambda_00c33e4996f8212106a2f4a1fd41d516__void___cdecl(void)_::operator() @ 0x180180BC0 (wistd--__function--__func__lambda_00c33e4996f8212106a2f4a1fd41d516__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x1801808D4 (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180181E14 (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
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
