/*
 * XREFs of ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802FE700
 * Callers:
 *     wil::details::lambda_call__lambda_940d9e2d61c6f8765bd43ecef79b9246___::_lambda_call__lambda_940d9e2d61c6f8765bd43ecef79b9246___ @ 0x1802F4158 (wil--details--lambda_call__lambda_940d9e2d61c6f8765bd43ecef79b9246___--_lambda_call__lambda_940d.c)
 *     wil::details::lambda_call__lambda_f3a7e095ef25275ec98b0a484267da7e___::_lambda_call__lambda_f3a7e095ef25275ec98b0a484267da7e___ @ 0x1802F4198 (wil--details--lambda_call__lambda_f3a7e095ef25275ec98b0a484267da7e___--_lambda_call__lambda_f3a7.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FE74C (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback(
        Microsoft::Diagnostics::EventTranscriptManager **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction(*this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F4,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)(unsigned int)v2);
  result = v3;
  *((_BYTE *)this + 8) = 0;
  return result;
}
