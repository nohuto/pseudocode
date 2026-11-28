/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801F2C60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E74B4 (--$_Destroy_range@V-$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@st.c)
 *     wil::scope_exit__lambda_e784e308fdb20cd46864a566d55873fe___ @ 0x1801E87DC (wil--scope_exit__lambda_e784e308fdb20cd46864a566d55873fe___.c)
 *     _lambda_e784e308fdb20cd46864a566d55873fe_::_lambda_e784e308fdb20cd46864a566d55873fe_ @ 0x1801E88AC (_lambda_e784e308fdb20cd46864a566d55873fe_--_lambda_e784e308fdb20cd46864a566d55873fe_.c)
 *     wil::details::lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___::_lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___ @ 0x1801E8EB4 (wil--details--lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___--_lambda_call__lambda_e784.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802A0634 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802BADCC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownTags(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION **a4,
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
  int KnownTags; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // ecx
  void *v21; // rax
  size_t v22; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v23; // rax
  __int128 *v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rdx
  unsigned __int128 v27; // kr10_16
  __int64 v28; // rax
  const wchar_t *v29; // rdx
  int v30; // eax
  unsigned int v31; // esi
  const wchar_t *v32; // rdx
  int v33; // eax
  unsigned int v34; // esi
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v35; // [rsp+40h] [rbp-68h] BYREF
  int v36[4]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int128 v37; // [rsp+60h] [rbp-48h] BYREF
  __int64 v38; // [rsp+70h] [rbp-38h]
  _BYTE v39[24]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v37 = 0LL;
        v38 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v8,
                                   v9,
                                   v10);
        *(_QWORD *)v36 = a3;
        v15 = -1LL;
        do
          ++v15;
        while ( a3[v15] );
        *(_QWORD *)&v36[2] = v15;
        KnownTags = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
        v21 = &qword_180402738;
        if ( (unsigned __int64)qword_180402750 >= 8 )
          v21 = (void *)qword_180402738;
        *(_QWORD *)v36 = v21;
        *(_QWORD *)&v36[2] = qword_180402748;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v20, KnownTags, 3, 0, (__int64)v36, 0, 0);
        if ( KnownTags >= 0 )
        {
          v22 = 0x5555555555555558LL * ((__int64)(*((_QWORD *)&v37 + 1) - v37) >> 3);
          v23 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *)operator new[](
                                                                     v22,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
          v35 = v23;
          if ( v23 )
          {
            memset_0(v23, 0, v22);
            v24 = (__int128 *)lambda_e784e308fdb20cd46864a566d55873fe_::_lambda_e784e308fdb20cd46864a566d55873fe_(
                                v36,
                                (__int64)&v37,
                                (__int64)&v35);
            wil::scope_exit__lambda_e784e308fdb20cd46864a566d55873fe___((__int64)v39, v24);
            v25 = 0;
            v26 = v37;
            v27 = v37;
            v28 = *((_QWORD *)&v37 + 1);
            *(_QWORD *)v36 = *((_QWORD *)&v37 + 1);
            while ( (_QWORD)v27 != v28 )
            {
              *((_DWORD *)v35 + 6 * v25) = *(_DWORD *)v27;
              v29 = (const wchar_t *)(v27 + 8);
              if ( *(_QWORD *)(v27 + 32) >= 8uLL )
                v29 = *(const wchar_t **)v29;
              v30 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v35 + 3 * v25 + 1, v29);
              v31 = v30;
              if ( v30 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xFE6,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v30);
                wil::details::lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___::_lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___((__int64)v39);
                if ( (_QWORD)v37 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
                    v37,
                    *((__int64 *)&v37 + 1));
                  std::_Deallocate<16,0>((char *)v37, 8 * ((v38 - (__int64)v37) >> 3));
                }
                return v31;
              }
              v32 = (const wchar_t *)(v27 + 40);
              if ( *(_QWORD *)(v27 + 64) >= 8uLL )
                v32 = *(const wchar_t **)v32;
              v33 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v35 + 3 * v25 + 2, v32);
              v34 = v33;
              if ( v33 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xFE7,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v33);
                wil::details::lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___::_lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___((__int64)v39);
                if ( (_QWORD)v37 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
                    v37,
                    *((__int64 *)&v37 + 1));
                  std::_Deallocate<16,0>((char *)v37, 8 * ((v38 - (__int64)v37) >> 3));
                }
                return v34;
              }
              ++v25;
              v26 = v37;
              v28 = *(_QWORD *)v36;
              v27 = __PAIR128__(*((unsigned __int64 *)&v37 + 1), (__int64)v27 + 72);
            }
            v39[16] = 0;
            *a4 = v35;
            *a5 = 954437177 * ((*((_QWORD *)&v27 + 1) - v26) >> 3);
            v35 = 0LL;
            wil::details::lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___::_lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___((__int64)v39);
            if ( (_QWORD)v37 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
                v37,
                *((__int64 *)&v37 + 1));
              std::_Deallocate<16,0>((char *)v37, 8 * ((v38 - (__int64)v37) >> 3));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFCD,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v37 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
                v37,
                *((__int64 *)&v37 + 1));
              std::_Deallocate<16,0>((char *)v37, 8 * ((v38 - (__int64)v37) >> 3));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFC8,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownTags);
          if ( (_QWORD)v37 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
              v37,
              *((__int64 *)&v37 + 1));
            std::_Deallocate<16,0>((char *)v37, 8 * ((v38 - (__int64)v37) >> 3));
          }
          result = (unsigned int)KnownTags;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFC0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFBC,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFF3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
