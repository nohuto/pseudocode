/*
 * XREFs of ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x1800BB7E8
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180014960 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800781AC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BC368 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC698 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180104CCC (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015E60C (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ProcessScenariosFromFile(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __m128i *a4,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a5)
{
  int v8; // eax
  Microsoft::Diagnostics::ScenarioXmlLoader *v9; // rcx
  unsigned int v10; // edi
  int *v12; // rax
  int v13; // eax
  int v14[4]; // [rsp+40h] [rbp-558h] BYREF
  int v15[4]; // [rsp+50h] [rbp-548h] BYREF
  __int128 v16; // [rsp+60h] [rbp-538h]
  _BYTE v17[16]; // [rsp+70h] [rbp-528h] BYREF
  _BYTE v18[64]; // [rsp+80h] [rbp-518h] BYREF
  __int64 (__fastcall ***v19[141])(); // [rsp+C0h] [rbp-4D8h] BYREF
  _OWORD v20[3]; // [rsp+528h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  if ( (unsigned int)dword_18044F228 > 4 && (qword_18044F238 & 8) != 0 && (qword_18044F240 & 8) == qword_18044F240 )
  {
    *(_QWORD *)v15 = a4->m128i_i64[0];
    LOWORD(v15[2]) = 2 * a4->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      a1,
      (int)&unk_1803F2EF9,
      (__int64)a3,
      (__int64)a4,
      (__int64 *)v15);
  }
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v18);
  *(__m128i *)v15 = *a4;
  v8 = Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v18, v15);
  v10 = v8;
  if ( v8 >= 0 )
  {
    *(_OWORD *)v15 = *a2;
    v16 = *a3;
    v14[0] = Microsoft::Diagnostics::ScenarioXmlLoader::ParseFromXml(
               v9,
               (const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *)v15,
               (struct Microsoft::Diagnostics::XMLFacade *)v18,
               a5);
    if ( v14[0] >= 0 )
    {
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v18);
      return 0LL;
    }
    else
    {
      *(_QWORD *)v15 = L"ScenarioManager_FailedToLoadManifest_0";
      *(_QWORD *)&v15[2] = 38LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v19,
        (__int64)v15,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v15 = L"ErrorCode";
      *(_QWORD *)&v15[2] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, v20, (__m128i *)v15, (char *)v14);
      *(_QWORD *)v15 = L"FileName";
      *(_QWORD *)&v15[2] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (int)v19,
        (__int64)v20,
        (__m128i *)v15,
        a4);
      *(_OWORD *)v15 = 0LL;
      v12 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     v17,
                     v15);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
              *v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v19);
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v18);
      return (unsigned int)v14[0];
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)(unsigned int)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)v10);
    Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v18);
    return v10;
  }
}
