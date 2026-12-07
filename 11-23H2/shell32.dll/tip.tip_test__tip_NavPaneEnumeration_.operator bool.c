/*
 * XREFs of ??B?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 */

bool __fastcall tip::tip_test<_tip_NavPaneEnumeration>::operator bool(__int64 *a1)
{
  __int64 v1; // rcx
  bool result; // al

  v1 = *a1;
  result = 0;
  if ( v1 )
  {
    return tip::details::test_common_data<0>::is_running(v1 + 8);
  }
  return result;
}
