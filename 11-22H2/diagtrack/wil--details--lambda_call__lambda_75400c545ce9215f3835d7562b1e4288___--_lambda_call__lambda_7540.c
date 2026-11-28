/*
 * XREFs of wil::details::lambda_call__lambda_75400c545ce9215f3835d7562b1e4288___::_lambda_call__lambda_75400c545ce9215f3835d7562b1e4288___ @ 0x1801F5DB0
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x1802062F0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$2 @ 0x18035E004 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_75400c545ce9215f3835d7562b1e4288_::operator() @ 0x1801F6EE0 (_lambda_75400c545ce9215f3835d7562b1e4288_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_75400c545ce9215f3835d7562b1e4288___::_lambda_call__lambda_75400c545ce9215f3835d7562b1e4288___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_75400c545ce9215f3835d7562b1e4288_::operator()();
  }
  return result;
}
