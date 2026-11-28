/*
 * XREFs of wil::details::lambda_call__lambda_54717c1e85cdfbfabd042f2668195fbe___::_lambda_call__lambda_54717c1e85cdfbfabd042f2668195fbe___ @ 0x18021C66C
 * Callers:
 *     _Microsoft::Diagnostics::Metadata::Create_::_1_::dtor$0 @ 0x18035D979 (_Microsoft--Diagnostics--Metadata--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_54717c1e85cdfbfabd042f2668195fbe_::operator() @ 0x18021C68C (_lambda_54717c1e85cdfbfabd042f2668195fbe_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_54717c1e85cdfbfabd042f2668195fbe___::_lambda_call__lambda_54717c1e85cdfbfabd042f2668195fbe___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_54717c1e85cdfbfabd042f2668195fbe_::operator()();
  }
  return result;
}
