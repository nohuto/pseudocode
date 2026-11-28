/*
 * XREFs of wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___ @ 0x18012522C
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$0 @ 0x180187966 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$0.c)
 * Callees:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *(_QWORD *)(result + 608);
    if ( v2 )
      return tip::details::test_common_data<0>::complete(v2 + 8);
  }
  return result;
}
