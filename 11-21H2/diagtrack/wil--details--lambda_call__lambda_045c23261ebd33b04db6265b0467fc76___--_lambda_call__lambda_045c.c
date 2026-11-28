/*
 * XREFs of wil::details::lambda_call__lambda_045c23261ebd33b04db6265b0467fc76___::_lambda_call__lambda_045c23261ebd33b04db6265b0467fc76___ @ 0x1801E8C34
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$2 @ 0x18032147F (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_045c23261ebd33b04db6265b0467fc76_::operator() @ 0x1801E945C (_lambda_045c23261ebd33b04db6265b0467fc76_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_045c23261ebd33b04db6265b0467fc76___::_lambda_call__lambda_045c23261ebd33b04db6265b0467fc76___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_045c23261ebd33b04db6265b0467fc76_::operator()();
  }
  return result;
}
