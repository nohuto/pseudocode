/*
 * XREFs of ??B?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ @ 0x180024CC4
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x180020030 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800255C8 (-is_running@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 */

__int64 __fastcall tip::tip_test<_tip_NavPaneEnumeration>::operator bool(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( v1 )
    return tip::details::test_common_data<0>::is_running(v1 + 8);
  return result;
}
