/*
 * XREFs of ??B?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 * Callees:
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
 */

bool __fastcall tip::test_watcher<_tip_ApplyFilterTip>::operator bool(__int64 a1)
{
  __int64 v1; // rcx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 48);
  result = 0;
  if ( v1 )
  {
    return tip::details::test_common_data<1>::is_running(v1 + 8);
  }
  return result;
}
