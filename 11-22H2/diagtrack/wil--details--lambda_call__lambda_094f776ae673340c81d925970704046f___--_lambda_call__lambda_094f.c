/*
 * XREFs of wil::details::lambda_call__lambda_094f776ae673340c81d925970704046f___::_lambda_call__lambda_094f776ae673340c81d925970704046f___ @ 0x1801F5B90
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::LoadExporter_::_1_::dtor$0 @ 0x18035DE17 (_Microsoft--Diagnostics--UtcApiManager--LoadExporter_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_094f776ae673340c81d925970704046f_::operator() @ 0x1801F6424 (_lambda_094f776ae673340c81d925970704046f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_094f776ae673340c81d925970704046f___::_lambda_call__lambda_094f776ae673340c81d925970704046f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_094f776ae673340c81d925970704046f_::operator()();
  }
  return result;
}
