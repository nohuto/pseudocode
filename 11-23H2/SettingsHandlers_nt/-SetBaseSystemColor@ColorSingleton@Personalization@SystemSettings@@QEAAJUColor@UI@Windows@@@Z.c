/*
 * XREFs of ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180189374
 * Callers:
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18018A4D4 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180188BDC (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180189030 (-MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SetBaseSystemColor(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a1;
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180387F78 + 56LL))(qword_180387F78);
  v2 = v1;
  if ( v1 >= 0 )
  {
    LODWORD(v6) = 4;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      &v7);
    LODWORD(v6) = 3;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      &v7);
    SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
}
