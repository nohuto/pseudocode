/*
 * XREFs of ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801F24C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??$_Destroy_range@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801756F0 (--$_Destroy_range@V-$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802A0634 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802BA80C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        void ***a4,
        unsigned int *a5)
{
  int ApiSession; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  __int64 v15; // rdx
  int KnownProducerCategories; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // ecx
  void *v21; // rax
  size_t v22; // rbx
  void **v23; // rax
  unsigned int v24; // r14d
  __int64 v25; // rcx
  unsigned __int128 v26; // kr10_16
  __int64 v27; // r13
  __int64 v28; // r8
  const wchar_t *v29; // rdx
  int v30; // eax
  unsigned int v31; // esi
  unsigned int v32; // ebx
  __int64 v33; // rdx
  void **v34; // [rsp+40h] [rbp-58h]
  int v35[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int128 v36; // [rsp+60h] [rbp-38h]
  __int64 v37; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v36 = 0LL;
        v37 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v8,
                                   v9,
                                   v10);
        *(_QWORD *)v35 = a3;
        v15 = -1LL;
        do
          ++v15;
        while ( a3[v15] );
        *(_QWORD *)&v35[2] = v15;
        KnownProducerCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
        v21 = &qword_180402738;
        if ( (unsigned __int64)qword_180402750 >= 8 )
          v21 = (void *)qword_180402738;
        *(_QWORD *)v35 = v21;
        *(_QWORD *)&v35[2] = qword_180402748;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v20,
          KnownProducerCategories,
          3,
          0,
          (__int64)v35,
          0,
          0);
        if ( KnownProducerCategories >= 0 )
        {
          v22 = 0xCCCCCCCCCCCCCCD0uLL * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3);
          v23 = (void **)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
          v34 = v23;
          if ( v23 )
          {
            memset_0(v23, 0, v22);
            v24 = 0;
            v25 = v36;
            v26 = v36;
            v27 = *((_QWORD *)&v36 + 1);
            while ( (_QWORD)v26 != v27 )
            {
              v28 = 2LL * v24;
              LODWORD(v34[v28]) = *(_DWORD *)v26;
              v29 = (const wchar_t *)(v26 + 8);
              if ( *(_QWORD *)(v26 + 32) >= 8uLL )
                v29 = *(const wchar_t **)v29;
              v30 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)&v34[v28 + 1], v29);
              v31 = v30;
              if ( v30 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x106A,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v30);
                v32 = 0;
                if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3) )
                {
                  v33 = 0LL;
                  do
                  {
                    operator delete[](v34[2 * v33 + 1]);
                    v33 = ++v32;
                  }
                  while ( v32 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3) );
                }
                operator delete[](v34);
                if ( (_QWORD)v36 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
                    v36,
                    *((__int64 *)&v36 + 1));
                  std::_Deallocate<16,0>((char *)v36, 8 * ((v37 - (__int64)v36) >> 3));
                }
                return v31;
              }
              ++v24;
              v25 = v36;
              v26 = __PAIR128__(*((unsigned __int64 *)&v36 + 1), (__int64)v26 + 40);
            }
            *a4 = v34;
            *a5 = -858993459 * ((*((_QWORD *)&v26 + 1) - v25) >> 3);
            if ( v25 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
                v25,
                *((__int64 *)&v26 + 1));
              std::_Deallocate<16,0>((char *)v36, 8 * ((v37 - (__int64)v36) >> 3));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1058,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v36 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
                v36,
                *((__int64 *)&v36 + 1));
              std::_Deallocate<16,0>((char *)v36, 8 * ((v37 - (__int64)v36) >> 3));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1053,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducerCategories);
          if ( (_QWORD)v36 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
              v36,
              *((__int64 *)&v36 + 1));
            std::_Deallocate<16,0>((char *)v36, 8 * ((v37 - (__int64)v36) >> 3));
          }
          result = (unsigned int)KnownProducerCategories;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1047,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1076,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
