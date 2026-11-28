/*
 * XREFs of wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___ @ 0x1801F4C90
 * Callers:
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ @ 0x180207370 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_1_::dtor$0 @ 0x18035C532 (_Microsoft--Diagnostics--UtcApiManager--StopCustomTrace_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_7b178539388e34e6aeba58223f355d85_::operator() @ 0x1801F5DFC (_lambda_7b178539388e34e6aeba58223f355d85_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_7b178539388e34e6aeba58223f355d85_::operator()();
  }
  return result;
}
