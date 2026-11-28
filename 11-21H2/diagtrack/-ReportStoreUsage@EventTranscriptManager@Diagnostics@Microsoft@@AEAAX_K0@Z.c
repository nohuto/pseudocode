/*
 * XREFs of ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18017159C
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BFF88 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180136074 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1802BC250 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rdx
  __int64 **v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 **v10; // rax
  int *v11; // rax
  int v12; // eax
  char v13[16]; // [rsp+40h] [rbp-5B8h] BYREF
  __m128i v14; // [rsp+50h] [rbp-5A8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v15; // [rsp+60h] [rbp-598h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-590h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp-588h] BYREF
  __int64 v18; // [rsp+78h] [rbp-580h] BYREF
  _QWORD v19[2]; // [rsp+80h] [rbp-578h] BYREF
  __m128i v20; // [rsp+90h] [rbp-568h] BYREF
  __m128i v21; // [rsp+A0h] [rbp-558h] BYREF
  __m128i v22; // [rsp+B0h] [rbp-548h] BYREF
  __m128i v23; // [rsp+C0h] [rbp-538h] BYREF
  __m128i v24; // [rsp+D0h] [rbp-528h] BYREF
  __m128i v25; // [rsp+E0h] [rbp-518h] BYREF
  char v26[16]; // [rsp+F0h] [rbp-508h] BYREF
  char v27[16]; // [rsp+100h] [rbp-4F8h] BYREF
  _BYTE v28[32]; // [rsp+110h] [rbp-4E8h] BYREF
  _BYTE v29[32]; // [rsp+130h] [rbp-4C8h] BYREF
  _QWORD v30[3]; // [rsp+150h] [rbp-4A8h] BYREF
  _QWORD v31[3]; // [rsp+168h] [rbp-490h] BYREF
  _BYTE v32[1056]; // [rsp+180h] [rbp-478h] BYREF
  _OWORD v33[4]; // [rsp+5A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v15 = this;
  *(_QWORD *)v26 = a2;
  *(_QWORD *)v27 = a3;
  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 195);
  if ( !v5 || TickCount64 > v5 && TickCount64 - v5 >= 0x1499700 )
  {
    *((_QWORD *)this + 195) = TickCount64;
    *(_DWORD *)v13 = 0;
    v17 = 0LL;
    v16 = 0LL;
    v18 = 0LL;
    if ( !*((_BYTE *)this + 1866) )
    {
      v6 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                         *((_QWORD *)this + 283),
                         (Microsoft::Diagnostics::SqliteBoundStatement *)v30);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v6, (__int64)v28);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v30);
      if ( v28[24] )
      {
        v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v28);
        v8 = *((_QWORD *)this + 193);
        if ( v8 <= v7 )
          v9 = 0LL;
        else
          v9 = (v8 - v7) / 0x861C46800LL;
        v17 = v9;
        if ( *((_BYTE *)this + 1866) )
        {
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
        }
        else
        {
          v10 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                              *((_QWORD *)this + 282),
                              (Microsoft::Diagnostics::SqliteBoundStatement *)v31);
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v10, (__int64)v29);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
          if ( v29[24] )
          {
            v18 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v29);
            Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(this, &v16);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
            v19[0] = L"EventTranscriptDbUtilization_0";
            v19[1] = 30LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (__int64)v32,
              (__int64)v19,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0);
            v20.m128i_i64[0] = (__int64)L"HRESULT";
            v20.m128i_i64[1] = 7LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v32, v33, &v20, v13);
            v21.m128i_i64[0] = (__int64)L"DbUsageBytes";
            v21.m128i_i64[1] = 12LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v32,
              (__int64)v33,
              &v21,
              v26);
            v22.m128i_i64[0] = (__int64)L"DbFileSizeBytes";
            v22.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v32,
              (__int64)v33,
              &v22,
              (char *)&v16);
            v23.m128i_i64[0] = (__int64)L"MaxDbUsageBytes";
            v23.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v32,
              (__int64)v33,
              &v23,
              v27);
            v24.m128i_i64[0] = (__int64)L"DbDurationHours";
            v24.m128i_i64[1] = 15LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v32,
              (__int64)v33,
              &v24,
              (char *)&v17);
            v25.m128i_i64[0] = (__int64)L"MaxDbDurationHours";
            v25.m128i_i64[1] = 18LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
              (__int64)v32,
              (__int64)v33,
              &v25,
              (char *)this + 1520);
            v14.m128i_i64[0] = (__int64)L"EventCount";
            v14.m128i_i64[1] = 10LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v32,
              (__int64)v33,
              &v14,
              (char *)&v18);
            v14 = 0LL;
            v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v15,
                    (__int64)&v14);
            v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::IAsimovEvent *)v32,
                    *v11);
            if ( v12 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xCAB,
                (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v12);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v32);
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0xC94,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0xC80,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v28);
      }
    }
  }
}
