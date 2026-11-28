/*
 * XREFs of wil::details::lambda_call__lambda_5352f257d124f7764a696901574fd7ab___::_lambda_call__lambda_5352f257d124f7764a696901574fd7ab___ @ 0x1801739C0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_1_::dtor$0 @ 0x180319E4C (_Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133CF0 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C032C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_5352f257d124f7764a696901574fd7ab___::_lambda_call__lambda_5352f257d124f7764a696901574fd7ab___(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(*(Microsoft::Diagnostics::UtcDecoderHostApiWrapper ***)a1);
    v2 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7E6,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
