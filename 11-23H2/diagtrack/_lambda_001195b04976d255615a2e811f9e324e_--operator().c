/*
 * XREFs of _lambda_001195b04976d255615a2e811f9e324e_::operator() @ 0x1802F4810
 * Callers:
 *     wil::details::lambda_call__lambda_001195b04976d255615a2e811f9e324e___::_lambda_call__lambda_001195b04976d255615a2e811f9e324e___ @ 0x1802F4138 (wil--details--lambda_call__lambda_001195b04976d255615a2e811f9e324e___--_lambda_call__lambda_0011.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1803416AC (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_001195b04976d255615a2e811f9e324e_::operator()(__int64 *a1)
{
  __int64 result; // rax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *a1;
  *(_BYTE *)(result + 2096) = 1;
  v3 = *(Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)(result + 2088);
  if ( v3 )
  {
    v4 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x67A,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    result = *a1;
    *(_QWORD *)(*a1 + 2088) = 0LL;
  }
  return result;
}
