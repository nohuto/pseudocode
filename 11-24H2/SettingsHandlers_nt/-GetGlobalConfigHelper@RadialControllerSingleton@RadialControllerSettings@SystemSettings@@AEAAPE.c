/*
 * XREFs of ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1802500BC
 * Callers:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18024FFB0 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1802517FC (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002E43C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x180124398 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18024A404 (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180250BA0 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 */

struct Windows::Data::Input::RadialControllerActions *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfigHelper(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  SystemSettings::RadialControllerSettings *v1; // rbx
  struct Windows::Data::Input::RadialControllerActions *v2; // rdx
  int v3; // eax
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 248);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x168u,
    "GetGlobalConfigHelper: return global");
  v3 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(v1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      362LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
  v4 = (__int64)(*((_QWORD *)v1 + 1) - *(_QWORD *)v1) >> 2;
  if ( v4 < 6 )
  {
    v5 = *((_QWORD *)v1 + 2) - *(_QWORD *)v1;
    v8 = -1;
    if ( (unsigned __int64)(v5 >> 2) >= 6 )
      *((_QWORD *)v1 + 1) = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(*((_DWORD **)v1 + 1), 6 - v4, &v8);
    else
      std::vector<int>::_Resize_reallocate<int>((const void **)v1, 6uLL, &v8);
  }
  return v1;
}
