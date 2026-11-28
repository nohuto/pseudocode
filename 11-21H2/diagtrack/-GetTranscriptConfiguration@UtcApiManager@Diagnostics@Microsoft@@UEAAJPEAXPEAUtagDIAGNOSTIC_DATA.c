/*
 * XREFs of ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801F8620
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTranscriptConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        struct tagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION *a3)
{
  int ApiSession; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int v8; // edi
  const char *v9; // r9
  __int64 result; // rax
  struct Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rsi
  unsigned int v12; // edi
  unsigned int v13; // r14d
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v8 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 )
      {
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v5,
                                   v6,
                                   v7);
        v12 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)EventTranscriptManager + 1064);
        if ( v12 < 0x80 )
          v12 = 128;
        v13 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)EventTranscriptManager + 1288);
        if ( v13 < 0x80 )
          v13 = 128;
        v14 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)EventTranscriptManager + 840);
        if ( !v14 )
          v14 = 1;
        *(_DWORD *)a3 = v14;
        *((_DWORD *)a3 + 1) = v12;
        *((_DWORD *)a3 + 2) = v13;
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12E1,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12DF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12EC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v9);
  }
  return result;
}
