/*
 * XREFs of wil::details::lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___::_lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___ @ 0x1801F5E30
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180207950 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_1_::dtor$5 @ 0x18035E157 (_Microsoft--Diagnostics--UtcApiManager--StartCustomTrace_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_c72bd9f3197534ad35798cc327ef60bd_::operator() @ 0x1801F7A50 (_lambda_c72bd9f3197534ad35798cc327ef60bd_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___::_lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_c72bd9f3197534ad35798cc327ef60bd_::operator()();
  }
  return result;
}
