/*
 * XREFs of wil::details::lambda_call__lambda_8d69491c2adcb169c8a9601b3bbef8a3___::_lambda_call__lambda_8d69491c2adcb169c8a9601b3bbef8a3___ @ 0x1801E8D94
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::ExtractReport_::_1_::dtor$1 @ 0x180320BB1 (_Microsoft--Diagnostics--UtcApiManager--ExtractReport_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_8d69491c2adcb169c8a9601b3bbef8a3___::_lambda_call__lambda_8d69491c2adcb169c8a9601b3bbef8a3___(
        __int64 a1)
{
  _QWORD *v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned __int64)(*v1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x1416,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
  }
}
