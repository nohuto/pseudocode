/*
 * XREFs of ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801C3E0C
 * Callers:
 *     ?Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801AE5F0 (-Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHW.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x1801AA374 (--1-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b527437b8baeebfabb5b188025e8b95e_@@@Z @ 0x1801BC3DC (--$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??$emplace@AEAPEBGV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAPEBG$$QEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@@Z @ 0x1801BEA58 (--$emplace@AEAPEBGV-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAAEAURadialControllerActionsCache@Input@Data@Windows@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C3120 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActionsC.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6EF0 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801CA128 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r8
  const wchar_t *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  char *v9; // r12
  unsigned __int64 v10; // r8
  __int64 *v11; // r15
  char *v12; // rdi
  __int64 *v13; // rsi
  _QWORD *v14; // rdi
  _WORD *v15; // rsi
  unsigned __int64 v16; // r8
  char **v17; // rax
  unsigned __int64 v18; // r8
  _QWORD *v19; // rbx
  unsigned __int64 v20; // r8
  char **v21; // rcx
  const char *v22; // r9
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v23; // rcx
  void *Src; // [rsp+30h] [rbp-D8h] BYREF
  const wchar_t *v26; // [rsp+38h] [rbp-D0h] BYREF
  int *v27; // [rsp+40h] [rbp-C8h]
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-B8h]
  _QWORD *v30; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A8h]
  _QWORD *v32; // [rsp+68h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-98h]
  char v34; // [rsp+78h] [rbp-90h]
  int v35; // [rsp+7Ch] [rbp-8Ch]
  int v36; // [rsp+80h] [rbp-88h] BYREF
  __int128 v37; // [rsp+88h] [rbp-80h]
  __int128 v38; // [rsp+98h] [rbp-70h]
  __int64 v39; // [rsp+A8h] [rbp-60h]
  char v40; // [rsp+B0h] [rbp-58h]
  int v41; // [rsp+B4h] [rbp-54h]
  __int128 v42; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v44; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Src = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x1CAu,
    "AddAppToCustomizedUI: appId=%ws",
    a2);
  v43 = 0LL;
  v44 = 7LL;
  LOWORD(v42) = 0;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  std::wstring::assign((char **)&v42, a2, v5);
  std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
    (char *)this + 416,
    &v26,
    &v42);
  if ( v44 >= 8 )
    std::_Deallocate<16,0>((char *)v42, 2 * v44 + 2);
  v6 = v26;
  if ( v26 != *((const wchar_t **)this + 52) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x1CFu,
      "AddAppToCustomizedUI: appId=%ws, addnew",
      a2);
    v31 = 0LL;
    v33 = 0LL;
    v34 = 0;
    v35 = 0;
    v28 = 3;
    v29 = a2;
    v7 = v6 + 64;
    if ( *((_QWORD *)v6 + 19) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v30 = v7;
    v8 = v6 + 48;
    if ( *((_QWORD *)v6 + 15) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v32 = v8;
    v26 = L"RadialControllerCustomizedAppsCollection";
    v27 = &v28;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
      (__int64)this,
      (__int64)&v26);
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0;
    v41 = 0;
    v36 = 3;
    v26 = L"RadialControllerAddApp";
    v27 = &v36;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
      (__int64)this,
      (__int64)&v26);
    v9 = (char *)this + 328;
    v43 = 0LL;
    v44 = 7LL;
    LOWORD(v42) = 0;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    std::wstring::assign((char **)&v42, a2, v10);
    v11 = *(__int64 **)v9;
    v12 = *(char **)(*(_QWORD *)v9 + 8LL);
    v13 = *(__int64 **)v9;
    while ( !v12[25] )
    {
      if ( (int)std::wstring::compare(v12 + 32, &v42) >= 0 )
      {
        v13 = (__int64 *)v12;
        v12 = *(char **)v12;
      }
      else
      {
        v12 = (char *)*((_QWORD *)v12 + 2);
      }
    }
    if ( *((_BYTE *)v13 + 25) || (int)std::wstring::compare((char *)&v42, v13 + 4) < 0 )
      v13 = v11;
    if ( v44 >= 8 )
      std::_Deallocate<16,0>((char *)v42, 2 * v44 + 2);
    if ( v13 == *(__int64 **)v9 )
    {
      try
      {
        v42 = 0LL;
        v43 = 0LL;
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::emplace<unsigned short const * &,std::vector<Windows::Data::Input::RadialControllerTool>>(
          (__int64 *)this + 36,
          (__int64)&v26,
          &Src,
          &v42);
        std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>((__int64)&v42);
        v14 = v6 + 64;
        if ( *((_QWORD *)v6 + 19) >= 8uLL )
          v14 = (_QWORD *)*v14;
        v43 = 0LL;
        v44 = 7LL;
        LOWORD(v42) = 0;
        v15 = Src;
        v16 = -1LL;
        do
          ++v16;
        while ( *((_WORD *)Src + v16) );
        std::wstring::assign((char **)&v42, Src, v16);
        v17 = (char **)std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator[](
                         (__int64 *)this + 41,
                         (__int64)&v42);
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)v14 + v18) );
        std::wstring::assign(v17, v14, v18);
        if ( v44 >= 8 )
          std::_Deallocate<16,0>((char *)v42, 2 * v44 + 2);
        v19 = v6 + 48;
        if ( v19[3] >= 8uLL )
          v19 = (_QWORD *)*v19;
        v43 = 0LL;
        v44 = 7LL;
        LOWORD(v42) = 0;
        v20 = -1LL;
        do
          ++v20;
        while ( v15[v20] );
        std::wstring::assign((char **)&v42, v15, v20);
        v21 = (char **)(std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator[](
                          (__int64 *)this + 41,
                          (__int64)&v42)
                      + 32);
        do
          ++v4;
        while ( *((_WORD *)v19 + v4) );
        std::wstring::assign(v21, v19, v4);
        if ( v44 >= 8 )
          std::_Deallocate<16,0>((char *)v42, 2 * v44 + 2);
        v23 = this;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x1E6,
                               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                               v22);
      }
      SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v23);
      SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync(this);
    }
  }
  return 0LL;
}
