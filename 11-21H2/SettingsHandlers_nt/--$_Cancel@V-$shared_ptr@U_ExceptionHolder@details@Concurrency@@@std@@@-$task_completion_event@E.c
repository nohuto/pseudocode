/*
 * XREFs of ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800EE5E0
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F12B0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800F0574 (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // r8
  char v5; // si
  char v6; // di
  struct _Mtx_internal_imp_t *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF

  v12 = 0LL;
  v4 = a2[1];
  v5 = 1;
  v6 = 0;
  if ( v4 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    v4 = a2[1];
  }
  *(_QWORD *)&v12 = *a2;
  *((_QWORD *)&v12 + 1) = v4;
  v7 = (struct _Mtx_internal_imp_t *)(*a1 + 24);
  v8 = _Mtx_lock(v7);
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    __debugbreak();
  }
  v9 = *a1;
  if ( *(_BYTE *)(*a1 + 128) || *(_BYTE *)(v9 + 129) || *(_QWORD *)(v9 + 112) )
  {
    _Mtx_unlock(v7);
    v5 = 0;
  }
  else
  {
    v10 = *((_QWORD *)&v12 + 1);
    if ( *((_QWORD *)&v12 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u);
      v10 = *((_QWORD *)&v12 + 1);
      v9 = *a1;
    }
    v14 = 0LL;
    v13[0] = *(_QWORD *)(v9 + 112);
    *(_QWORD *)(v9 + 112) = v12;
    v13[1] = *(_QWORD *)(v9 + 120);
    *(_QWORD *)(v9 + 120) = v10;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v13);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v14);
    _Mtx_unlock(v7);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v12);
  if ( v5 )
    v6 = Concurrency::task_completion_event<unsigned char>::_CancelInternal(a1);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)a2);
  return v6;
}
