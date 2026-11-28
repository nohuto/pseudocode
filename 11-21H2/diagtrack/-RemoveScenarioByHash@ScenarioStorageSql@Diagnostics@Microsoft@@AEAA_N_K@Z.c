/*
 * XREFs of ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1801267E4
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801264C0 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180232E20 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800082B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@4@Z @ 0x18000A028 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U2@@-$_tlgWriteTem.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180030948 (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180126C68 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180126CA8 (-LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV-$shared_ptr@$$CBVIScen.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801E7040 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        Microsoft::Diagnostics::ScenarioStorageSql *a2)
{
  Microsoft::Diagnostics::ScenarioStorageSql *v2; // rdi
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v4; // r14
  const char *v5; // r9
  int ScenarioByHash; // eax
  std::_Ref_count_base *v7; // r15
  Microsoft::Diagnostics::ScenarioStorageSql **v8; // rsi
  Microsoft::Diagnostics::ScenarioStorageSql *i; // rbx
  const char *v10; // r9
  const char *v11; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-C8h]
  std::_Ref_count_base *v20[2]; // [rsp+40h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql *v21; // [rsp+50h] [rbp-98h] BYREF
  __int64 v22; // [rsp+58h] [rbp-90h] BYREF
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v23; // [rsp+60h] [rbp-88h]
  Microsoft::Diagnostics::ScenarioStorageSql **v24; // [rsp+68h] [rbp-80h]
  char v25[8]; // [rsp+70h] [rbp-78h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql **v26; // [rsp+78h] [rbp-70h]
  __int64 v27; // [rsp+80h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  Microsoft::Diagnostics::ScenarioStorageSql *v29; // [rsp+F0h] [rbp+8h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql *v30; // [rsp+F8h] [rbp+10h]
  __int64 v31; // [rsp+100h] [rbp+18h] BYREF
  const wchar_t *v32; // [rsp+108h] [rbp+20h] BYREF

  v30 = a2;
  v29 = this;
  v2 = a2;
  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  try
  {
    v4 = ScenarioObjectStorage;
    v23 = ScenarioObjectStorage;
    if ( !(*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *))(*(_QWORD *)ScenarioObjectStorage + 112LL))(ScenarioObjectStorage) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1CB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v5);
    *(_OWORD *)v20 = 0LL;
    ScenarioByHash = Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash(retaddr, v2, v20);
    if ( ScenarioByHash < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1CF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        (const char *)(unsigned int)ScenarioByHash,
        v19);
    v7 = v20[0];
    (*(void (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v20[0] + 224LL))(v20[0], v25);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
    {
      v29 = v2;
      v31 = v27;
      v32 = (const wchar_t *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v7 + 72LL))(v7);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v16,
        byte_1803A6B15,
        v17,
        v18,
        &v32,
        (__int64)&v31,
        (__int64)&v29);
    }
    v8 = v26;
    v24 = v26;
    for ( i = *v26; ; i = *(Microsoft::Diagnostics::ScenarioStorageSql **)i )
    {
      v29 = i;
      if ( i == (Microsoft::Diagnostics::ScenarioStorageSql *)v8 )
        break;
      if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 8) != 0 && (qword_1803FB288 & 8) == qword_1803FB288 )
      {
        v31 = *((_QWORD *)i + 3);
        v32 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioStorageSql *)((char *)i + 16));
        v21 = v2;
        v22 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v7 + 72LL))(v7);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
          v13,
          byte_1803A6B7C,
          v14,
          v15,
          &v22,
          (__int64)&v21,
          &v32,
          (__int64)&v31);
      }
      try
      {
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)v4 + 136LL))(
          v4,
          *((unsigned __int16 *)i + 8),
          *((_QWORD *)i + 3));
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1EC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
          v10);
        v2 = v30;
        v4 = v23;
        v7 = v20[0];
        i = v29;
        v8 = v24;
        continue;
      }
    }
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, __int64, Microsoft::Diagnostics::ScenarioStorageSql *))(*(_QWORD *)v4 + 144LL))(
      v4,
      1LL,
      v2);
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>((__int64)v25);
    if ( v20[1] )
      std::_Ref_count_base::_Decref(v20[1]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v11);
  }
  return 1;
}
