/*
 * XREFs of ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801FD4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050360 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180163CF4 (--$_Destroy_range@V-$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016BD38 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802090F4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802DD17C (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802FA9B0 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802FFC38 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  int KnownProducers; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // ecx
  size_t v19; // rbx
  wchar_t **v20; // rax
  int v21; // r14d
  __int64 v22; // rcx
  unsigned __int128 v23; // kr10_16
  __int64 v24; // r13
  const wchar_t *v25; // rdx
  int v26; // eax
  unsigned int v27; // esi
  unsigned int v28; // ebx
  __int64 v29; // rdx
  wchar_t **v30; // [rsp+40h] [rbp-68h]
  int v31[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v32; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int128 v33; // [rsp+70h] [rbp-38h]
  __int64 v34; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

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
        *(_OWORD *)v31 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_1804569E8, &v32);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v18,
          KnownProducers,
          3,
          0,
          (__int64)v31,
          0,
          0);
        if ( KnownProducers >= 0 )
        {
          v19 = 0x6666666666666668LL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3);
          v20 = (wchar_t **)operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
          v30 = v20;
          if ( v20 )
          {
            memset_0(v20, 0, v19);
            v21 = 0;
            v22 = v33;
            v23 = v33;
            v24 = *((_QWORD *)&v33 + 1);
            while ( (_QWORD)v23 != v24 )
            {
              v25 = (const wchar_t *)(v23 + 8);
              if ( *(_QWORD *)(v23 + 32) >= 8uLL )
                v25 = *(const wchar_t **)v25;
              v26 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(&v30[v21], v25);
              v27 = v26;
              if ( v26 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10F4,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v26);
                v28 = 0;
                if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3) )
                {
                  v29 = 0LL;
                  do
                  {
                    operator delete[](v30[v29]);
                    v29 = ++v28;
                  }
                  while ( v28 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3) );
                }
                operator delete[](v30);
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
                }
                return v27;
              }
              ++v21;
              v22 = v33;
              v23 = __PAIR128__(*((unsigned __int64 *)&v33 + 1), (__int64)v23 + 40);
            }
            *a3 = v30;
            *a4 = -858993459 * ((*((_QWORD *)&v23 + 1) - v22) >> 3);
            if ( v22 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
                v22,
                *((__int64 *)&v23 + 1));
              std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10E3,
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
            (void *)0x10DE,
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
          (void *)0x10D6,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D2,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1100,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
