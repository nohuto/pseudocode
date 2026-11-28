/*
 * XREFs of ?OnThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@IEAAJPEAUIInspectable@@0@Z @ 0x180189220
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180188BDC (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged(
        SystemSettings::Personalization::ColorSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  unsigned int *v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  v5[0] = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
    (__int64)this,
    v5);
  v6 = 3;
  v5[0] = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
    (__int64)this,
    v5);
  return 0LL;
}
