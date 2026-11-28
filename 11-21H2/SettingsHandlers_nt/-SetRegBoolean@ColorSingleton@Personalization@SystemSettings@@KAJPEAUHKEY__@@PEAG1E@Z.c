/*
 * XREFs of ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x18014A10C
 * Callers:
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B1A0 (-set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B200 (-set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B220 (-set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B5F4 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180149688 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4)
{
  LSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  HKEY *v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY v9; // [rsp+50h] [rbp+8h] BYREF
  BOOL v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = a1;
  v10 = a4 != 0;
  v4 = SHSetValueW(HKEY_CURRENT_USER, a2, a3, 4u, &v10, 4u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    LODWORD(v9) = 0;
    v7 = &v9;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      (unsigned int **)&v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
