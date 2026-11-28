/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18002CAEC
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18001BA14 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@de.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@1@XZ @ 0x18001D048 (--C-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA-.c)
 * Callees:
 *     ??0?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18001BE4C (--0-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C7FC (--1-$com_ptr_t@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_return.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001CF3C (--4-$com_ptr_t@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_return.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180028748 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::ensure_data(
        void **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x138uLL);
    if ( !v2 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v3);
    v5 = tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>((__int64)v2);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::operator=(
      a1,
      (void **)&v5);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>((void **)&v5);
  }
  return a1;
}
