/*
 * XREFs of ?Release@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180023DD4
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C7DC (--1-$com_ptr_t@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001CF0C (--4-$com_ptr_t@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??4?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001CF6C (--4-$test_watcher@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18002EB8C (-reset@-$com_ptr_t@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_r.c)
 * Callees:
 *     ??1?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18001C91C (--1-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 72);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::~merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>((__int64)pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
