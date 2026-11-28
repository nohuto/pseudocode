/*
 * XREFs of ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x1801F70E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050330 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C61F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802F5C3C (-CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CloseDiagnosticDataQueryApiSession(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  struct _GUID *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  const char *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  int Operations; // eax
  _BYTE v18[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const wchar_t *v20; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v21; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v7 = *a2;
    if ( *a2 )
    {
      if ( *((_QWORD *)this + 127) )
      {
        try
        {
          if ( !v7[1].Data1 )
          {
            if ( (unsigned int)dword_18044C298 > 2 )
            {
              v20 = (const wchar_t *)"CloseDiagnosticDataQueryApiSession";
              v21 = (const wchar_t *)"sessionInternal->AccessLevel != DdqAccessLevel::NoData";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                (__int64)this,
                (int)&unk_1803E0486,
                a3,
                a4,
                &v21,
                &v20);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v8,
                                  v9,
                                  v10);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
          }
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v18,
            (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 936));
          if ( InlineIsEqualGUID(v7, *((const struct _GUID **)this + 127)) )
          {
            operator delete[](v7);
            *a2 = 0LL;
            *((_QWORD *)this + 127) = 0LL;
            EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       v13,
                                       v14,
                                       v15);
            Operations = Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(EventTranscriptManager);
            if ( Operations < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xFEF,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)Operations);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFE7,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070006LL);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
            result = 2147942406LL;
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0xFF3,
                                 (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                                 v12);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFDF,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFDE,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070006LL);
      return 2147942406LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFDD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  return result;
}
