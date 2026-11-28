/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801FD870
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050360 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016BD38 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F3F68 (--$_Destroy_range@V-$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@st.c)
 *     wil::scope_exit__lambda_5ee0f2c77b5035fb53a54fd2031633ac___ @ 0x1801F55C8 (wil--scope_exit__lambda_5ee0f2c77b5035fb53a54fd2031633ac___.c)
 *     _lambda_5ee0f2c77b5035fb53a54fd2031633ac_::_lambda_5ee0f2c77b5035fb53a54fd2031633ac_ @ 0x1801F56F8 (_lambda_5ee0f2c77b5035fb53a54fd2031633ac_--_lambda_5ee0f2c77b5035fb53a54fd2031633ac_.c)
 *     wil::details::lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___::_lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___ @ 0x1801F5CE0 (wil--details--lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___--_lambda_call__lambda_5ee0.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802090F4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802DD17C (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802FAC28 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802FFC38 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v21; // rax
  __int128 *v22; // rax
  unsigned int v23; // r14d
  __int64 v24; // rdx
  unsigned __int128 v25; // kr10_16
  __int64 v26; // rax
  const wchar_t *v27; // rdx
  int v28; // eax
  unsigned int v29; // esi
  const wchar_t *v30; // rdx
  int v31; // eax
  unsigned int v32; // esi
  unsigned __int128 v33; // [rsp+40h] [rbp-78h] BYREF
  __int64 v34; // [rsp+50h] [rbp-68h]
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v35; // [rsp+58h] [rbp-60h] BYREF
  int v36[4]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v37[24]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v38[3]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v33 = 0LL;
        v34 = 0LL;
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
        *(_OWORD *)v36 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_1804569E8, v38);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v20, KnownTags, 3, 0, (__int64)v36, 0, 0);
        if ( KnownTags >= 0 )
        {
          v21 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *)operator new[](
                                                                     0x5555555555555558LL
                                                                   * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3),
                                                                     (const struct std::nothrow_t *)&std::nothrow);
          v35 = v21;
          if ( v21 )
          {
            memset_0(v21, 0, 0x5555555555555558LL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3));
            v22 = (__int128 *)lambda_5ee0f2c77b5035fb53a54fd2031633ac_::_lambda_5ee0f2c77b5035fb53a54fd2031633ac_(
                                v38,
                                (__int64)&v33,
                                (__int64)&v35);
            wil::scope_exit__lambda_5ee0f2c77b5035fb53a54fd2031633ac___((__int64)v37, v22);
            v23 = 0;
            v24 = v33;
            v25 = v33;
            v26 = *((_QWORD *)&v33 + 1);
            *(_QWORD *)v36 = *((_QWORD *)&v33 + 1);
            while ( (_QWORD)v25 != v26 )
            {
              *((_DWORD *)v35 + 6 * v23) = *(_DWORD *)v25;
              v27 = (const wchar_t *)(v25 + 8);
              if ( *(_QWORD *)(v25 + 32) >= 8uLL )
                v27 = *(const wchar_t **)v27;
              v28 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v35 + 3 * v23 + 1, v27);
              v29 = v28;
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10B3,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v28);
                wil::details::lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___::_lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___((__int64)v37);
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
                }
                return v29;
              }
              v30 = (const wchar_t *)(v25 + 40);
              if ( *(_QWORD *)(v25 + 64) >= 8uLL )
                v30 = *(const wchar_t **)v30;
              v31 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v35 + 3 * v23 + 2, v30);
              v32 = v31;
              if ( v31 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10B4,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v31);
                wil::details::lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___::_lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___((__int64)v37);
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
                }
                return v32;
              }
              ++v23;
              v24 = v33;
              v26 = *(_QWORD *)v36;
              v25 = __PAIR128__(*((unsigned __int64 *)&v33 + 1), (__int64)v25 + 72);
            }
            v37[16] = 0;
            *a4 = v35;
            *a5 = 954437177 * ((*((_QWORD *)&v25 + 1) - v24) >> 3);
            v35 = 0LL;
            wil::details::lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___::_lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___((__int64)v37);
            if ( (_QWORD)v33 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
                v33,
                *((__int64 *)&v33 + 1));
              std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x109A,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v33 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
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
            (void *)0x1095,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownTags);
          if ( (_QWORD)v33 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
              v33,
              *((__int64 *)&v33 + 1));
            std::_Deallocate<16,0>((char *)v33, 8 * ((v34 - (__int64)v33) >> 3));
          }
          result = (unsigned int)KnownTags;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x108D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1089,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10C0,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
