/*
 * XREFs of ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1803002D4
 * Callers:
 *     wil::details::lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___::_lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___ @ 0x1802F5750 (wil--details--lambda_call__lambda_3641a667edea6f85ad64fd7df65b512e___--_lambda_call__lambda_3641.c)
 *     wil::details::lambda_call__lambda_5f31fc99a4254160dd9b9f9d326ad220___::_lambda_call__lambda_5f31fc99a4254160dd9b9f9d326ad220___ @ 0x1802F5790 (wil--details--lambda_call__lambda_5f31fc99a4254160dd9b9f9d326ad220___--_lambda_call__lambda_5f31.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180300320 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
      (void *)0x20E,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)(unsigned int)v2);
  result = v3;
  *((_BYTE *)this + 8) = 0;
  return result;
}
