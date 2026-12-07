/*
 * XREFs of ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ
 * Callers:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z
 * Callees:
 *     ??$_Resize@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z
 */

struct Windows::Data::Input::RadialControllerActions *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfigHelper(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  SystemSettings::RadialControllerSettings *v1; // rbx
  struct Windows::Data::Input::RadialControllerActions *v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 184);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    360,
    "GetGlobalConfigHelper: return global");
  v3 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(v1, v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      362LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( (unsigned __int64)((__int64)(*((_QWORD *)v1 + 1) - *(_QWORD *)v1) >> 2) < 6 )
  {
    v6 = -1;
    std::vector<int>::_Resize<int>((const void **)v1, 6uLL, &v6);
  }
  return v1;
}
