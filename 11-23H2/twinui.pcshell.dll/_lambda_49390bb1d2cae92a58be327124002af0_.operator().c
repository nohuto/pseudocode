/*
 * XREFs of _lambda_49390bb1d2cae92a58be327124002af0_::operator()
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_49390bb1d2cae92a58be327124002af0___
 *     _lambda_c339d120b376647924ab8d58f8f10fc7_::operator()
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_49390bb1d2cae92a58be327124002af0_::operator()(__int64 a1)
{
  __int64 *v2; // rax
  int v3; // eax
  int v4; // r9d
  struct _ITEMIDLIST **v5; // rax
  struct CPinnedList *v6; // rbx
  int v7; // eax
  wil *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+20h] [rbp-68h]
  struct CPinnedList *v14; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v16[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = (volatile signed __int32 *)a1;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  v2 = (__int64 *)tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data(*(volatile signed __int32 ***)a1);
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
    (struct wil::details::IFailureCallback *)v16,
    v2);
  v14 = 0LL;
  v3 = CTaskbandPin_CreateInstance(&v14);
  try
  {
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        147LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v3,
        v12);
    }
    v4 = **(_DWORD **)(a1 + 16);
    v5 = *(struct _ITEMIDLIST ***)(a1 + 8);
    v6 = v14;
    v7 = CPinnedList::InternalModify(v14, 0LL, *v5, v4, 0);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        148LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        v13);
    }
    if ( v6 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v14);
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v8);
    **((_DWORD **)v15 + 3) = v9;
    *(_DWORD *)(*(_QWORD *)tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                             v16,
                             &v15)
              + 1320LL) = v9;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
      &v15,
      v10);
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9A,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      v11);
  }
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((__int64)v16);
}
