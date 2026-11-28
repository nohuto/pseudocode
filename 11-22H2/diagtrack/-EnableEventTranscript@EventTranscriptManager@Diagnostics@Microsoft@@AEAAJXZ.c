/*
 * XREFs of ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162A00
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012EBB4 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800035F0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162B14 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _lambda_fb7f575814d0a89133056c79ab4b40ad_::_lambda_fb7f575814d0a89133056c79ab4b40ad_ @ 0x180163574 (_lambda_fb7f575814d0a89133056c79ab4b40ad_--_lambda_fb7f575814d0a89133056c79ab4b40ad_.c)
 *     wil::details::lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___::_lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___ @ 0x180163584 (wil--details--lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___--_lambda_call__lambda_d4d9.c)
 *     wil::scope_exit__lambda_d4d90ae0bd60b923eb51a0f12b887a45___ @ 0x1801635D4 (wil--scope_exit__lambda_d4d90ae0bd60b923eb51a0f12b887a45___.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FF24C (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = lambda_fb7f575814d0a89133056c79ab4b40ad_::_lambda_fb7f575814d0a89133056c79ab4b40ad_(&v14, this);
  wil::scope_exit__lambda_d4d90ae0bd60b923eb51a0f12b887a45___(v12, v2);
  try
  {
    v3 = Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(this);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(this);
      v8 = v7;
      if ( v7 >= 0 )
      {
        if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x100000LL) )
        {
          v14 = *((_DWORD *)this + 381);
          v15 = *((_DWORD *)this + 380);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            (int)&unk_1803FBF36,
            v10,
            v11,
            (__int64)&v15,
            (__int64)&v14);
        }
        v12[8] = 0;
        wil::details::lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___::_lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___(v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8D1,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v7);
        wil::details::lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___::_lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___(v12);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D0,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v3);
      wil::details::lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___::_lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___(v12);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8DC,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v5);
  }
  return result;
}
