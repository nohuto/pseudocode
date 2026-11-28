/*
 * XREFs of wil::details::lambda_call__lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00___::_lambda_call__lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00___ @ 0x18011A630
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$23 @ 0x1803185EC (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$23.c)
 * Callees:
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x180119B74 (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 */

int __fastcall wil::details::lambda_call__lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00___::_lambda_call__lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator()((Microsoft::Diagnostics::SettingsEndpoint **)a1);
  }
  return result;
}
