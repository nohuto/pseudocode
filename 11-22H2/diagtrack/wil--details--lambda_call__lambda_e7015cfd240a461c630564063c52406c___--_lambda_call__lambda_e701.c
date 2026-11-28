/*
 * XREFs of wil::details::lambda_call__lambda_e7015cfd240a461c630564063c52406c___::_lambda_call__lambda_e7015cfd240a461c630564063c52406c___ @ 0x1802EB4E8
 * Callers:
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802EC0A0 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _lambda_e7015cfd240a461c630564063c52406c_::operator() @ 0x1802EB984 (_lambda_e7015cfd240a461c630564063c52406c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e7015cfd240a461c630564063c52406c___::_lambda_call__lambda_e7015cfd240a461c630564063c52406c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_e7015cfd240a461c630564063c52406c_::operator()();
  }
  return result;
}
