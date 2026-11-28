/*
 * XREFs of ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x1801AB600
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AE834 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b527437b8baeebfabb5b188025e8b95e_@@@Z @ 0x1801BC3DC (--$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6EF0 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801C9CE0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801C9F04 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::DoGenericAsyncWork(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this)
{
  __int64 v1; // rbx
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  _WORD *v6; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  int v10; // [rsp+30h] [rbp-21h]
  int v11; // [rsp+38h] [rbp-19h] BYREF
  _WORD *v12; // [rsp+40h] [rbp-11h]
  __int128 v13; // [rsp+48h] [rbp-9h]
  __int128 v14; // [rsp+58h] [rbp+7h]
  char v15; // [rsp+68h] [rbp+17h]
  int v16; // [rsp+6Ch] [rbp+1Bh]
  __int64 v17; // [rsp+70h] [rbp+1Fh] BYREF
  int *v18; // [rsp+78h] [rbp+27h]
  __int64 v19; // [rsp+80h] [rbp+2Fh]
  unsigned __int64 v20; // [rsp+88h] [rbp+37h]

  v1 = *((_QWORD *)this + 27);
  v3 = InputDial::InputDialTelemetry::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    v17 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v3,
      (unsigned __int8 *)dword_1802F0EC3,
      0LL,
      v4,
      (const WCHAR **)&v17);
  }
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v6 = (_WORD *)*((_QWORD *)this + 27);
  v7 = Instance;
  v11 = 5;
  v12 = v6;
  v18 = &v11;
  v17 = (__int64)L"RadialControllerCustomizedAppsCollection";
  v8 = -1LL;
  v15 = 0;
  v16 = -1;
  v13 = 0LL;
  v14 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
    Instance,
    &v17);
  v10 = v16;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x1F9u,
    "RemoveCustomizedApp: appId=%ws, notificationIndex=%d",
    v6,
    v10);
  if ( v16 >= 0 )
  {
    v11 = 4;
    v18 = &v11;
    v17 = (__int64)L"RadialControllerCustomizedAppsCollection";
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
      v7,
      &v17);
    v19 = 0LL;
    v20 = 7LL;
    v9 = -1LL;
    LOWORD(v17) = 0;
    do
      ++v9;
    while ( v6[v9] );
    std::wstring::assign((char **)&v17, v6, v9);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
      (char *)v7 + 288,
      &v17);
    if ( v20 >= 8 )
      std::_Deallocate<16,0>((char *)v17, 2 * v20 + 2);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v7);
    v19 = 0LL;
    v20 = 7LL;
    LOWORD(v17) = 0;
    do
      ++v8;
    while ( v6[v8] );
    std::wstring::assign((char **)&v17, v6, v8);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::erase(
      (char *)v7 + 328,
      &v17);
    if ( v20 >= 8 )
      std::_Deallocate<16,0>((char *)v17, 2 * v20 + 2);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync(v7);
  }
}
