/*
 * XREFs of ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18001BA14
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18001C284 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C7FC (--1-$com_ptr_t@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_return.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18002CAEC (-ensure_data@-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@t.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18002FE5C (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 */

struct wil::details::IFailureCallback *__fastcall tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>>(
        struct wil::details::IFailureCallback *a1)
{
  _QWORD *v2; // rax
  struct wil::CallContextInfo *v3; // r8
  __int64 v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::ensure_data(&v7);
  tip2::details::shared_data<1,0,0>::start(*v2 + 8LL, v6);
  *(_QWORD *)a1 = &tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    v3,
    1);
  v4 = v7;
  *((_QWORD *)a1 + 7) = v7;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 296));
  wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>(&v7);
  return a1;
}
