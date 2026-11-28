/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C7DC
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CA68 (--1-$test_data_control@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CB00 (--1-$test_watcher@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@.c)
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CC38 (--1CServiceModule@@UEAA@XZ.c)
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180028980 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18002CAAC (-ensure_data@-$tip_test@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180023DD4 (-Release@-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::Release(v1);
  return result;
}
