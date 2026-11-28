/*
 * XREFs of wil::details::lambda_call__lambda_b1ce2253b58bd929a377e83dd36d1e19___::_lambda_call__lambda_b1ce2253b58bd929a377e83dd36d1e19___ @ 0x18011E0C0
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x18034B13F (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator() @ 0x18015ED50 (_lambda_b1ce2253b58bd929a377e83dd36d1e19_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b1ce2253b58bd929a377e83dd36d1e19___::_lambda_call__lambda_b1ce2253b58bd929a377e83dd36d1e19___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator()(a1);
  }
  return result;
}
