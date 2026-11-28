/*
 * XREFs of wil::details::lambda_call__lambda_bd97dfef054ff8192bd96290dd2e5f8a___::_lambda_call__lambda_bd97dfef054ff8192bd96290dd2e5f8a___ @ 0x18015CB44
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$0 @ 0x18035B6AF (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator() @ 0x1801F68D4 (_lambda_bd97dfef054ff8192bd96290dd2e5f8a_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_bd97dfef054ff8192bd96290dd2e5f8a___::_lambda_call__lambda_bd97dfef054ff8192bd96290dd2e5f8a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(a1);
  }
  return result;
}
