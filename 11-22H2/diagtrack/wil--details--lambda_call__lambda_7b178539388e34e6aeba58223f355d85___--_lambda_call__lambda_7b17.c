/*
 * XREFs of wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___ @ 0x1801F5DD0
 * Callers:
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ @ 0x1802084B0 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_1_::dtor$0 @ 0x18035E1F4 (_Microsoft--Diagnostics--UtcApiManager--StopCustomTrace_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_7b178539388e34e6aeba58223f355d85_::operator() @ 0x1801F6F3C (_lambda_7b178539388e34e6aeba58223f355d85_--operator().c)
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
