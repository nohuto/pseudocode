/*
 * XREFs of wil::details::lambda_call__lambda_2b16281aa3e1c0fb3bb29dfa19e88432___::_lambda_call__lambda_2b16281aa3e1c0fb3bb29dfa19e88432___ @ 0x1802ADB70
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$7 @ 0x18032AEE5 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_2b16281aa3e1c0fb3bb29dfa19e88432___::_lambda_call__lambda_2b16281aa3e1c0fb3bb29dfa19e88432___(
        __int64 a1)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    *(_BYTE *)(a1 + 1) = 0;
    result = ThreadLocalStoragePointer[tls_index];
    *(_BYTE *)(result + 32) = 0;
  }
  return result;
}
