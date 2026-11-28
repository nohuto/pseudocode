/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_::_Copy @ 0x1801FF120
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     _lambda_a1dde36a192c16a5f15f2fb81ec07af0_::_lambda_a1dde36a192c16a5f15f2fb81ec07af0_ @ 0x1801E8840 (_lambda_a1dde36a192c16a5f15f2fb81ec07af0_--_lambda_a1dde36a192c16a5f15f2fb81ec07af0_.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0____::_2_::_Guard_type::__Guard_type @ 0x1801E93E4 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long__.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long_::_Copy(__int64 a1)
{
  char *v2; // rbx
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x80uLL);
  v4 = v2;
  *(_QWORD *)v2 = off_1803394E0;
  lambda_a1dde36a192c16a5f15f2fb81ec07af0_::_lambda_a1dde36a192c16a5f15f2fb81ec07af0_((__int64)(v2 + 8), a1 + 8);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_a1dde36a192c16a5f15f2fb81ec07af0__void_long___lambda_a1dde36a192c16a5f15f2fb81ec07af0____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
