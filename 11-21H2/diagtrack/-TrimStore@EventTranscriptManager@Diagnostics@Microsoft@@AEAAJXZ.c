/*
 * XREFs of ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BFF88
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18009631C (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18017159C (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$Next@H@SqliteQueryResult@Diagnostics@Microsoft@@QEAAHXZ @ 0x180177548 (--$Next@H@SqliteQueryResult@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B8FC4 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TrimStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 **v5; // rax
  const char *v6; // r9
  int v7; // edi
  __int64 **v8; // rax
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  Microsoft::Diagnostics::LifetimeManager *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  unsigned int v18; // eax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // ebx
  _QWORD v24[3]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v25[3]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v26[32]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v27[32]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  const wchar_t *v29; // [rsp+B0h] [rbp+8h] BYREF
  const wchar_t *v30; // [rsp+B8h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 1868) )
  {
    if ( *((_BYTE *)this + 1866) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBAE,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80070422LL);
      return 2147943458LL;
    }
    else
    {
      v4 = *((_QWORD *)this + 280);
      try
      {
        v5 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                           v4,
                           (Microsoft::Diagnostics::SqliteBoundStatement *)v24);
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v5, (__int64)v26);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v24);
        if ( v26[24] )
        {
          v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<int>((__int64)v26);
          v8 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                             *((_QWORD *)this + 281),
                             (Microsoft::Diagnostics::SqliteBoundStatement *)v25);
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v8, (__int64)v27);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
          if ( v27[24] )
          {
            v10 = v7 - Microsoft::Diagnostics::SqliteQueryResult::Next<int>((__int64)v27);
            if ( v10 < 0 )
            {
              if ( (unsigned int)dword_1803FB270 > 2 )
              {
                v29 = (const wchar_t *)"TrimStore";
                v30 = (const wchar_t *)"pagesUsed >= 0";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v9,
                  (unsigned __int8 *)&unk_18039A1E5,
                  v11,
                  v12,
                  &v30,
                  &v29);
              }
              if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
              {
                TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v14, v13, v15, v16);
                Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
              }
            }
            v18 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1288);
            if ( v18 < 0x80 )
              v18 = 128;
            v19 = (unsigned __int64)v18 << 20;
            v20 = v10 * *((_DWORD *)this + 382);
            Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(this, v20, v19);
            if ( v20 <= v19 )
            {
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v27);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
              result = 0LL;
            }
            else
            {
              if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x100000LL) )
              {
                v29 = (const wchar_t *)v20;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                  (__int64)&dword_1803FB270,
                  byte_1803AE813,
                  v21,
                  v22,
                  (__int64)&v29);
              }
              v23 = Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore(this);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v27);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
              result = v23;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBB4,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v27);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
            result = 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBB1,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
          result = 2147549183LL;
        }
      }
      catch ( ... )
      {
        LODWORD(v29) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0xBCB,
                         (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                         v6);
        return (unsigned int)v29;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBAD,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  return result;
}
