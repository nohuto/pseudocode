/*
 * XREFs of ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801F28B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??$_Destroy_range@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180175620 (--$_Destroy_range@V-$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802A0634 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802BAB38 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        wchar_t ***a3,
        unsigned int *a4)
{
  int ApiSession; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rcx
  int KnownProducers; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // ecx
  void *v19; // rax
  size_t v20; // rdi
  wchar_t **v21; // rax
  int v22; // r14d
  __int64 v23; // rcx
  unsigned __int128 v24; // kr10_16
  __int64 v25; // r13
  const wchar_t *v26; // rdx
  int v27; // eax
  unsigned int v28; // esi
  unsigned int v29; // edi
  __int64 v30; // rdx
  wchar_t **v31; // [rsp+40h] [rbp-58h]
  int v32[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int128 v33; // [rsp+60h] [rbp-38h]
  __int64 v34; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v10 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 )
      {
        v33 = 0LL;
        v34 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v7,
                                   v8,
                                   v9);
        KnownProducers = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducers(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v15,
          v16,
          v17);
        v19 = &qword_180402738;
        if ( (unsigned __int64)qword_180402750 >= 8 )
          v19 = (void *)qword_180402738;
        *(_QWORD *)v32 = v19;
        *(_QWORD *)&v32[2] = qword_180402748;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v18,
          KnownProducers,
          3,
          0,
          (__int64)v32,
          0,
          0);
        if ( KnownProducers >= 0 )
        {
          v20 = 0x6666666666666668LL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3);
          v21 = (wchar_t **)operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
          v31 = v21;
          if ( v21 )
          {
            memset_0(v21, 0, v20);
            v22 = 0;
            v23 = v33;
            v24 = v33;
            v25 = *((_QWORD *)&v33 + 1);
            while ( (_QWORD)v24 != v25 )
            {
              v26 = (const wchar_t *)(v24 + 8);
              if ( *(_QWORD *)(v24 + 32) >= 8uLL )
                v26 = *(const wchar_t **)v26;
              v27 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(&v31[v22], v26);
              v28 = v27;
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1027,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v27);
                v29 = 0;
                if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3) )
                {
                  v30 = 0LL;
                  do
                  {
                    operator delete[](v31[v30]);
                    v30 = ++v29;
                  }
                  while ( v29 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3) );
                }
                operator delete[](v31);
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
                }
                return v28;
              }
              ++v22;
              v23 = v33;
              v24 = __PAIR128__(*((unsigned __int64 *)&v33 + 1), (__int64)v24 + 40);
            }
            *a3 = v31;
            *a4 = -858993459 * ((*((_QWORD *)&v24 + 1) - v23) >> 3);
            if ( v23 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
                v23,
                *((__int64 *)&v24 + 1));
              std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1016,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v33 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
                v33,
                *((__int64 *)&v33 + 1));
              std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1011,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducers);
          if ( (_QWORD)v33 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
              v33,
              *((__int64 *)&v33 + 1));
            std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
          }
          result = (unsigned int)KnownProducers;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1009,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1005,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1033,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
