/*
 * XREFs of ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C60B4
 * Callers:
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1801C54C8 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z @ 0x1801BB554 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801C5F0C (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActions *a2)
{
  _DWORD *v3; // rcx
  _DWORD *v4; // rax
  __int64 v5; // rdi
  int v6; // ecx
  _BYTE *v7; // rdx
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD **)this;
  if ( v3 == *((_DWORD **)this + 1) )
  {
LABEL_5:
    *((_QWORD *)this + 1) = v3;
    v5 = 0LL;
    try
    {
      while ( (unsigned int)v5 < 5 )
      {
        v6 = dword_1802CE978[v5];
        v13 = v6;
        v7 = (_BYTE *)*((_QWORD *)this + 1);
        if ( v7 == *((_BYTE **)this + 2) )
        {
          std::vector<int>::_Emplace_reallocate<int>((__int64)this, v7, &v13);
        }
        else
        {
          *(_DWORD *)v7 = v6;
          *((_QWORD *)this + 1) += 4LL;
        }
        v5 = (unsigned int)(v5 + 1);
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x151u,
        "PopulateConfigWithDefaultIfNeeded: actionCount=%d",
        (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x14E,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                             v8);
    }
  }
  else
  {
    v4 = v3;
    while ( *v4 == -1 )
    {
      if ( ++v4 == *((_DWORD **)this + 1) )
        goto LABEL_5;
    }
  }
  v9 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
         (SystemSettings::RadialControllerSettings *)((char *)this + 32),
         a2);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x154,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
