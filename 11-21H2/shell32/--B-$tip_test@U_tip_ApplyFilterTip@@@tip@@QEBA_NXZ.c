/*
 * XREFs of ??B?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ @ 0x180220948
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180225B70 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180244CB8 (-is_running@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

__int64 __fastcall tip::tip_test<_tip_ApplyFilterTip>::operator bool(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( v1 )
    return tip::details::test_common_data<1>::is_running(v1 + 8);
  return result;
}
