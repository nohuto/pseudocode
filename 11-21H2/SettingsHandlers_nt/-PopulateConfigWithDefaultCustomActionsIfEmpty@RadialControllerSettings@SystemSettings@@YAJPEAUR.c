/*
 * XREFs of ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801C5F0C
 * Callers:
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801C560C (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801C5788 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C60B4 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z @ 0x18014DED8 (--$_Emplace_reallocate@AEBH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z @ 0x1801BB554 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  char *v3; // rdi
  _BYTE *v4; // rdx
  char *v5; // rsi
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v3 = (char *)this + 24;
    v4 = (_BYTE *)*((_QWORD *)this + 4);
    if ( *((_BYTE **)this + 3) == v4 )
    {
      v5 = (char *)this + 48;
      if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
      {
        try
        {
          v15 = 17;
          if ( v4 == *((_BYTE **)this + 5) )
          {
            std::vector<int>::_Emplace_reallocate<int>((__int64)this + 24, v4, &v15);
          }
          else
          {
            *(_DWORD *)v4 = 17;
            *((_QWORD *)this + 4) += 4LL;
          }
          v15 = 9;
          v6 = (_BYTE *)*((_QWORD *)this + 4);
          if ( v6 == *((_BYTE **)this + 5) )
          {
            std::vector<int>::_Emplace_reallocate<int>((__int64)v3, v6, &v15);
          }
          else
          {
            *(_DWORD *)v6 = 9;
            *((_QWORD *)v3 + 1) += 4LL;
          }
          v15 = 17;
          v7 = (_BYTE *)*((_QWORD *)this + 1);
          if ( v7 == *((_BYTE **)this + 2) )
          {
            std::vector<int>::_Emplace_reallocate<int>((__int64)this, v7, &v15);
          }
          else
          {
            *(_DWORD *)v7 = 17;
            *((_QWORD *)this + 1) += 4LL;
          }
          v15 = 16;
          v8 = (_BYTE *)*((_QWORD *)this + 1);
          if ( v8 == *((_BYTE **)this + 2) )
          {
            std::vector<int>::_Emplace_reallocate<int>((__int64)this, v8, &v15);
          }
          else
          {
            *(_DWORD *)v8 = 16;
            *((_QWORD *)this + 1) += 4LL;
          }
          v15 = 9;
          v9 = (_BYTE *)*((_QWORD *)this + 1);
          if ( v9 == *((_BYTE **)this + 2) )
          {
            std::vector<int>::_Emplace_reallocate<int>((__int64)this, v9, &v15);
          }
          else
          {
            *(_DWORD *)v9 = 9;
            *((_QWORD *)this + 1) += 4LL;
          }
          v15 = 17;
          v10 = (_BYTE *)*((_QWORD *)this + 7);
          if ( v10 == *((_BYTE **)this + 8) )
          {
            std::vector<int>::_Emplace_reallocate<int>((__int64)v5, v10, &v15);
          }
          else
          {
            *(_DWORD *)v10 = 17;
            *((_QWORD *)v5 + 1) += 4LL;
          }
          v11 = (_BYTE *)*((_QWORD *)this + 7);
          if ( v11 == *((_BYTE **)this + 8) )
          {
            std::vector<int>::_Emplace_reallocate<int const &>((__int64)v5, v11, "T");
          }
          else
          {
            *(_DWORD *)v11 = 84;
            *((_QWORD *)v5 + 1) += 4LL;
          }
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x2Au,
            "PopulateConfigWithDefaultCustomActionsIfEmpty");
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x2C,
                                 (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontro"
                                      "llersingleton.cpp",
                                 v12);
        }
      }
    }
  }
  return 0LL;
}
