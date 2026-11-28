/*
 * XREFs of ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801C426C
 * Callers:
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801CA9DC (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801AA0A0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801AAA88 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801AAB08 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801BB3E8 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801C5788 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  __int64 *v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax
  unsigned int v10; // ecx
  struct Windows::Data::Input::RadialControllerTool *v11; // rdx
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  _QWORD *v16; // rbx
  const struct Windows::Data::Input::RadialControllerTool *v17; // rax
  char *v18[2]; // [rsp+38h] [rbp-100h] BYREF
  __int64 v19; // [rsp+48h] [rbp-F0h]
  unsigned __int64 v20; // [rsp+50h] [rbp-E8h]
  int v21; // [rsp+60h] [rbp-D8h] BYREF
  __int16 v22; // [rsp+68h] [rbp-D0h]
  __int64 v23; // [rsp+78h] [rbp-C0h]
  __int64 v24; // [rsp+80h] [rbp-B8h]
  __int16 v25; // [rsp+88h] [rbp-B0h]
  __int64 v26; // [rsp+98h] [rbp-A0h]
  __int64 v27; // [rsp+A0h] [rbp-98h]
  __int64 v28; // [rsp+A8h] [rbp-90h]
  __int128 v29; // [rsp+B0h] [rbp-88h]
  __int128 v30; // [rsp+C0h] [rbp-78h]
  __int128 v31; // [rsp+D0h] [rbp-68h]
  __int128 v32; // [rsp+E0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v6 = (__int64 *)((char *)this + 288);
  v19 = 0LL;
  v20 = 7LL;
  LOWORD(v18[0]) = 0;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  std::wstring::assign(v18, a2, v8);
  v9 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   v6,
                   (__int64)v18);
  v10 = 954437177 * ((__int64)(v9[1] - *v9) >> 4);
  *a3 = v10;
  v11 = (struct Windows::Data::Input::RadialControllerTool *)v20;
  if ( v20 >= 8 )
  {
    std::_Deallocate<16,0>(v18[0], 2 * v20 + 2);
    v10 = *a3;
  }
  if ( v10 < 0x10 )
  {
    try
    {
      v21 = 256;
      v23 = 0LL;
      v24 = 7LL;
      v22 = 0;
      v26 = 0LL;
      v27 = 7LL;
      v25 = 0;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v13 = SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(
              (SystemSettings::RadialControllerSettings *)&v21,
              v11);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v19 = 0LL;
        v20 = 7LL;
        LOWORD(v18[0]) = 0;
        do
          ++v7;
        while ( a2[v7] );
        std::wstring::assign(v18, a2, v7);
        v16 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                          v6,
                          (__int64)v18);
        v17 = (const struct Windows::Data::Input::RadialControllerTool *)v16[1];
        if ( v17 == (const struct Windows::Data::Input::RadialControllerTool *)v16[2] )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
            v16,
            v17,
            (const struct Windows::Data::Input::RadialControllerTool *)&v21);
        }
        else
        {
          Windows::Data::Input::RadialControllerTool::RadialControllerTool(
            v17,
            (const struct Windows::Data::Input::RadialControllerTool *)&v21);
          v16[1] += 144LL;
        }
        if ( v20 >= 8 )
          std::_Deallocate<16,0>(v18[0], 2 * v20 + 2);
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)&v21);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x218,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)v13);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)&v21);
        result = v14;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x21D,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                             v15);
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x211u,
      "Attempted to add a custom app tool beyond the limit of %d",
      16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
