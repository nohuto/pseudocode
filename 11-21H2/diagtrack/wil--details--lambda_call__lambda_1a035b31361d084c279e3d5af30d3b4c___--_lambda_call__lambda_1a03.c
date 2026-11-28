/*
 * XREFs of wil::details::lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___::_lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___ @ 0x1800CC730
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_1_::dtor$0 @ 0x1803135A5 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1a035b31361d084c279e3d5af30d3b4c_::operator() @ 0x1800CDE5C (_lambda_1a035b31361d084c279e3d5af30d3b4c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___::_lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_1a035b31361d084c279e3d5af30d3b4c_::operator()();
  }
  return result;
}
