/*
 * XREFs of wil::details::lambda_call__lambda_87c83cfef00e9798620293ce4936aecd___::_lambda_call__lambda_87c83cfef00e9798620293ce4936aecd___ @ 0x18017436C
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$0 @ 0x18030D56A (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_87c83cfef00e9798620293ce4936aecd_::operator() @ 0x1801E9D68 (_lambda_87c83cfef00e9798620293ce4936aecd_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_87c83cfef00e9798620293ce4936aecd___::_lambda_call__lambda_87c83cfef00e9798620293ce4936aecd___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_87c83cfef00e9798620293ce4936aecd_::operator()(a1);
  }
  return result;
}
