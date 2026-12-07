/*
 * XREFs of wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$0
 * Callees:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___(
        __int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = *(_QWORD *)(v1 + 608);
    if ( v2 )
    {
      tip::details::test_common_data<0>::complete(v2 + 8);
    }
  }
}
