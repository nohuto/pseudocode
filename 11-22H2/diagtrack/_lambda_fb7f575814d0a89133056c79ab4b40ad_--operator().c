/*
 * XREFs of _lambda_fb7f575814d0a89133056c79ab4b40ad_::operator() @ 0x1802F5FC0
 * Callers:
 *     wil::details::lambda_call__lambda_fb7f575814d0a89133056c79ab4b40ad___::_lambda_call__lambda_fb7f575814d0a89133056c79ab4b40ad___ @ 0x1802F57D0 (wil--details--lambda_call__lambda_fb7f575814d0a89133056c79ab4b40ad___--_lambda_call__lambda_fb7f.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x18034338C (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_fb7f575814d0a89133056c79ab4b40ad_::operator()(__int64 *a1)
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
        (void *)0x6B1,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    result = *a1;
    *(_QWORD *)(*a1 + 2088) = 0LL;
  }
  return result;
}
