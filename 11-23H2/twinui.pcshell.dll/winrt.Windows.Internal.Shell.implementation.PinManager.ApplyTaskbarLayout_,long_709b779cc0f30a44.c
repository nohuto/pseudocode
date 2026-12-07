/*
 * XREFs of ??$ApplyTaskbarLayout@$$VP8CPinnedList@@EAAJXZ@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJXZ@Z
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJXZ
 *     ?ApplyPrependDefaultTaskbarLayout@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJXZ
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?CheckForTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_50bb0220b5fa1030b541f5726b219874___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::ApplyTaskbarLayout<,long (CPinnedList::*)(void)>(
        __int64 a1,
        int a2,
        __int64 a3)
{
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  LPVOID pv; // [rsp+28h] [rbp-39h] BYREF
  LPVOID v15; // [rsp+30h] [rbp-31h] BYREF
  LPVOID v16; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-19h] BYREF
  LPVOID v18; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-1h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v21; // [rsp+88h] [rbp+27h]
  LPVOID v22; // [rsp+98h] [rbp+37h]

  v18 = 0LL;
  v6 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v18);
  pv = (LPVOID)v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 332);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_DWORD *)v6 + 66) = a2;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v6 + 2), v7);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  v8 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v18);
  v15 = (LPVOID)v8;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 332);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
  *((_DWORD *)v8 + 327) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2), v9);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v15);
  if ( v15 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v15);
  }
  v10 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v18);
  v16 = (LPVOID)v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 332);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
  *((_DWORD *)v10 + 329) = 12;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v10 + 2), v11);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v16);
  if ( v16 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v16);
  }
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  v22 = 0LL;
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
    (volatile signed __int32 **)&v18,
    (struct wil::details::IFailureCallback *)v20);
  winrt::Windows::Internal::Shell::implementation::PinManager::CheckForTrustedCaller(
    a1,
    (volatile signed __int32 **)&v18);
  v19 = 0;
  v17[0] = a3;
  v17[1] = &v19;
  anonymous_namespace_::RunSynchronousInSTA__lambda_50bb0220b5fa1030b541f5726b219874___(v17);
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)&v18);
  v12 = v19;
  if ( v22 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v22);
  }
  if ( (_DWORD)v21 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)((char *)v20 + 8));
  }
  if ( v18 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v18);
  }
  return v12;
}
