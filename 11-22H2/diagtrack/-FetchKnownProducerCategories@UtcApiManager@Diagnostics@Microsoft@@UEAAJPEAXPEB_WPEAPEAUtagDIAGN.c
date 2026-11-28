/*
 * XREFs of ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801FD0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050360 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180163EFC (--$_Destroy_range@V-$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016BD38 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802090F4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802DD17C (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802FA69C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802FFC38 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  size_t v21; // rbx
  void **v22; // rax
  unsigned int v23; // esi
  __int64 v24; // rcx
  unsigned __int128 v25; // kr10_16
  __int64 v26; // r13
  __int64 v27; // r8
  const wchar_t *v28; // rdx
  int v29; // eax
  unsigned int v30; // r14d
  unsigned int v31; // ebx
  __int64 v32; // rdx
  void **v33; // [rsp+40h] [rbp-68h]
  int v34[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v35; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int128 v36; // [rsp+70h] [rbp-38h]
  __int64 v37; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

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
        *(_QWORD *)v34 = a3;
        v15 = -1LL;
        do
          ++v15;
        while ( a3[v15] );
        *(_QWORD *)&v34[2] = v15;
        KnownProducerCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
        *(_OWORD *)v34 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_1804569E8, &v35);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v20,
          KnownProducerCategories,
          3,
          0,
          (__int64)v34,
          0,
          0);
        if ( KnownProducerCategories >= 0 )
        {
          v21 = 0xCCCCCCCCCCCCCCD0uLL * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3);
          v22 = (void **)operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
          v33 = v22;
          if ( v22 )
          {
            memset_0(v22, 0, v21);
            v23 = 0;
            v24 = v36;
            v25 = v36;
            v26 = *((_QWORD *)&v36 + 1);
            while ( (_QWORD)v25 != v26 )
            {
              v27 = 2LL * v23;
              LODWORD(v33[v27]) = *(_DWORD *)v25;
              v28 = (const wchar_t *)(v25 + 8);
              if ( *(_QWORD *)(v25 + 32) >= 8uLL )
                v28 = *(const wchar_t **)v28;
              v29 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)&v33[v27 + 1], v28);
              v30 = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1137,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v29);
                v31 = 0;
                if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3) )
                {
                  v32 = 0LL;
                  do
                  {
                    operator delete[](v33[2 * v32 + 1]);
                    v32 = ++v31;
                  }
                  while ( v31 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3) );
                }
                operator delete[](v33);
                if ( (_QWORD)v36 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
                    v36,
                    *((__int64 *)&v36 + 1));
                  std::_Deallocate<16,0>((char *)v36, 8 * ((v37 - (__int64)v36) >> 3));
                }
                return v30;
              }
              ++v23;
              v24 = v36;
              v25 = __PAIR128__(*((unsigned __int64 *)&v36 + 1), (__int64)v25 + 40);
            }
            *a4 = v33;
            *a5 = -858993459 * ((*((_QWORD *)&v25 + 1) - v24) >> 3);
            if ( v24 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
                v24,
                *((__int64 *)&v25 + 1));
              std::_Deallocate<16,0>((char *)v36, 8 * ((v37 - (__int64)v36) >> 3));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1125,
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
            (void *)0x1120,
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
          (void *)0x1118,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1114,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1143,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
