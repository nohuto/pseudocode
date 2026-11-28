/*
 * XREFs of ?SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800DAF2C
 * Callers:
 *     ?SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DE430 (-SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180052C68 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180080B40 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::SetAutomaticTimeZoneUpdate(
        CTimeZoneLogicSingleton *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // ebx
  const unsigned __int16 *v4; // r8
  int v6; // [rsp+20h] [rbp-68h]
  HWND__ v7; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(&v7, 0, 0x40uLL);
  v6 = v2;
  v3 = StringCchPrintfW((unsigned __int16 *)&v7, 0x20uLL, (size_t *)L"%s %d", L"SetTimeZoneAutoUpdate", v6);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v7, v4);
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)g_TimeZoneLogicSingleton);
  }
  return (unsigned int)v3;
}
