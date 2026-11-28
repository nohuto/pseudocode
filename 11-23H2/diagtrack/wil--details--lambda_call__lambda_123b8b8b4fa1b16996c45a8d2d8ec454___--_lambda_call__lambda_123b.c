/*
 * XREFs of wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___ @ 0x1801F4A70
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEB_W1@Z @ 0x1801FB0F0 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEB_W1@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ExtractReport_::_1_::dtor$1 @ 0x18035B972 (_Microsoft--Diagnostics--UtcApiManager--ExtractReport_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___(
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
        (void *)0x14E3,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
  }
}
