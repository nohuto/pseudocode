/*
 * XREFs of wil::details::lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___::_lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___ @ 0x180163584
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162A00 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_1_::dtor$0 @ 0x1803554BE (_Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801600F8 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180300D64 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___::_lambda_call__lambda_d4d90ae0bd60b923eb51a0f12b887a45___(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
    v2 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8CC,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
