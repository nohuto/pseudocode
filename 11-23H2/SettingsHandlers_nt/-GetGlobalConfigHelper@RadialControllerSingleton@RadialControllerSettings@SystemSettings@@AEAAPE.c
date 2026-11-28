/*
 * XREFs of ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1801FA27C
 * Callers:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801FA170 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1801FB90C (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801E3890 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Resize@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x1801F3F7C (--$_Resize@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801FAD1C (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 */

struct Windows::Data::Input::RadialControllerActions *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfigHelper(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  SystemSettings::RadialControllerSettings *v1; // rbx
  struct Windows::Data::Input::RadialControllerActions *v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 184);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x168u,
    "GetGlobalConfigHelper: return global");
  v3 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(v1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)v1 + 1) - *(_QWORD *)v1) >> 2) < 6 )
    std::vector<int>::_Resize<int>((__int64 *)v1, 6uLL);
  return v1;
}
