/*
 * XREFs of wil::details::lambda_call__lambda_1f0c0c48bd5376267fa0a326671c246d___::_lambda_call__lambda_1f0c0c48bd5376267fa0a326671c246d___ @ 0x1801F4B00
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::UnloadExporter_::_1_::dtor$0 @ 0x18035C5E1 (_Microsoft--Diagnostics--UtcApiManager--UnloadExporter_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1f0c0c48bd5376267fa0a326671c246d_::operator() @ 0x1801F5398 (_lambda_1f0c0c48bd5376267fa0a326671c246d_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1f0c0c48bd5376267fa0a326671c246d___::_lambda_call__lambda_1f0c0c48bd5376267fa0a326671c246d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_1f0c0c48bd5376267fa0a326671c246d_::operator()();
  }
  return result;
}
