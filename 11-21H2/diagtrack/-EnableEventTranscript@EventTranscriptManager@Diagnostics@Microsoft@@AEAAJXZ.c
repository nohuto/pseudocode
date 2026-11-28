/*
 * XREFs of ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180174478
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C0DCC (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004AE4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133CF0 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801745B8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BEBD4 (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C032C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    v2 = Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(this);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v7 = Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(this);
      v8 = v7;
      if ( v7 >= 0 )
      {
        if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x100000LL) )
        {
          v12 = *((_DWORD *)this + 379);
          v13 = *((_DWORD *)this + 378);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1803FB270,
            byte_1803AEBF9,
            v10,
            (__int64)v5,
            (__int64)&v13,
            (__int64)&v12);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7EB,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::Diagnostics::EventTranscriptManager::Cleanup((Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)this);
        v9 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7E6,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v9);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7EA,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v2);
      Microsoft::Diagnostics::EventTranscriptManager::Cleanup((Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)this);
      v4 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E6,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v4);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7F6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v5);
  }
  return result;
}
