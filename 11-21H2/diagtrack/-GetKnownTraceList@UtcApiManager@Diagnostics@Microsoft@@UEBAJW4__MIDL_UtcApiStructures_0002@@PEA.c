/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1801F7790
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800AFCF8 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801E6EE0 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator() @ 0x1801E9890 (_lambda_c107fbaeb1f5a2914eed06dcf56056fc_--operator().c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180254F48 (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned __int64 v17; // rax
  void *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned __int8 **v21; // r10
  unsigned __int8 **i; // r8
  __int64 v23; // rdx
  __int64 v24; // rdx
  Microsoft::Diagnostics::LifetimeManager *v25; // rcx
  __int64 v26; // r8
  const char *v27; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  const wchar_t *v29[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v30[16]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int8 **v31; // [rsp+58h] [rbp-30h] BYREF
  unsigned __int8 **v32; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v34; // [rsp+90h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A1939);
  v34 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v30,
      (std::_Mutex_base *)(a1 + 216));
    if ( v30[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A60, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7C3,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
            lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v9) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v34, v9);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v13,
                             v14,
                             v15);
            v29[0] = *((const wchar_t **)TraceManager + (unsigned __int8)v34 + 2);
            v29[1] = (const wchar_t *)((char *)TraceManager + 272);
            Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v29, &v31);
            v17 = ((char *)v32 - (char *)v31) >> 4;
            if ( v17 <= 0xFFFFFFFF )
            {
              *a4 = v17;
              v18 = operator new[](48LL * (unsigned int)v17, (const struct std::nothrow_t *)&std::nothrow);
              *a3 = v18;
              if ( v18 )
              {
                v20 = 0LL;
                v21 = v32;
                for ( i = v31; i != v21; i += 2 )
                {
                  v23 = 6LL * (unsigned int)v20;
                  *(_QWORD *)(*a3 + 8 * v23 + 16) = *((_QWORD *)*i + 3);
                  *(_OWORD *)(*a3 + 8 * v23) = *(_OWORD *)(*i + 40);
                  *(_QWORD *)(*a3 + 8 * v23 + 32) = *((_QWORD *)*i + 1);
                  *(_DWORD *)(*a3 + 8 * v23 + 28) = (*i)[1];
                  *(_DWORD *)(*a3 + 8 * v23 + 24) = **i;
                  v19 = (*i)[6];
                  *(_DWORD *)(*a3 + 8 * v23 + 40) = v19;
                  v20 = (unsigned int)(v20 + 1);
                }
                if ( (_DWORD)v20 != *a4 )
                {
                  if ( (unsigned int)dword_1803FB270 > 2 )
                  {
                    v34 = (__int64)"GetKnownTraceList";
                    v29[0] = (const wchar_t *)"currentEntry == *numTraceInfo";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v19,
                      (unsigned __int8 *)&unk_18039A1E5,
                      (__int64)i,
                      v20,
                      v29,
                      (const wchar_t **)&v34);
                  }
                  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
                  {
                    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v25, v24, v26, v27);
                    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
                  }
                }
                std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v31);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
                lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x7DA,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v31);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
                lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x7D0,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v31);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
              lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
              result = 2147942487LL;
            }
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x7BD,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
          lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B7,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
        lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B1,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
      lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v34) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x7EE,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v10);
    return (unsigned int)v34;
  }
  return result;
}
