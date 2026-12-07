/*
 * XREFs of std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CAppSubmixClient_std::default_delete_CAppSubmixClient___________lambda_6fe19076b9dd5c6b4b8fade9f0666d83___
 * Callers:
 *     ?EnsureProcessSubmixNotInSubmixContext@CProcessSubmixManager@@AEAAJAEBV?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@PEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     _lambda_6fe19076b9dd5c6b4b8fade9f0666d83_::operator()_std::unique_ptr_CAppSubmixClient_std::default_delete_CAppSubmixClient____const__
 */

__int64 __fastcall std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CAppSubmixClient_std::default_delete_CAppSubmixClient___________lambda_6fe19076b9dd5c6b4b8fade9f0666d83___(
        __int64 a1,
        __int64 **a2,
        __int64 **a3,
        __int64 a4)
{
  __int64 **i; // rdi
  __int64 result; // rax
  __int64 v9; // xmm1_8

  for ( i = a2; i != a3; ++i )
  {
    lambda_6fe19076b9dd5c6b4b8fade9f0666d83_::operator()_std::unique_ptr_CAppSubmixClient_std::default_delete_CAppSubmixClient____const__(
      a4,
      i);
  }
  result = a1;
  v9 = *(_QWORD *)(a4 + 16);
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v9;
  return result;
}
