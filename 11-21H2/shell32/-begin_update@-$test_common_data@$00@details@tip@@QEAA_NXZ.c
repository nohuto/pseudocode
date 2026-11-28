/*
 * XREFs of ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180243984
 * Callers:
 *     ??C?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuCreationTest@@@1@XZ @ 0x180220988 (--C-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_data_control@U_tip_ContextMenuC.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180225B70 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180244E3C (-log_failure@-$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     TestQueryData @ 0x180246A28 (TestQueryData.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall tip::details::test_common_data<1>::begin_update(__int64 a1)
{
  __int64 v2; // rcx
  struct TestInfo *v3; // rdx
  struct TestInfo *v5; // rdx
  _OWORD v6[3]; // [rsp+20h] [rbp-48h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 120);
  if ( !v2 || (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
    return 0;
  memset(v6, 0, sizeof(v6));
  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD, _OWORD *))TestQueryData)(
                        v2,
                        1LL,
                        *(unsigned int *)(a1 + 128),
                        v6) )
  {
    tip::details::TestInfoDelete((LPVOID *)v6, v3);
    return 0;
  }
  tip::details::test_common_data<1>::update_from_test_info(a1, v6);
  tip::details::TestInfoDelete((LPVOID *)v6, v5);
  return 1;
}
