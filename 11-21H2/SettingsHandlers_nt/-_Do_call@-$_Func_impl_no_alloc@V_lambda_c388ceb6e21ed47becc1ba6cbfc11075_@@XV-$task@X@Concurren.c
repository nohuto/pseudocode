/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F12B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800EE5E0 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800F0574 (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800F27B0 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl_no_alloc<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,void,Concurrency::task<void>>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int128 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+58h] [rbp-8h]

  v7[0] = *a2;
  v2 = v7[0];
  v7[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) == 3 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 16)) == *(_QWORD *)(v3 + 24) )
    {
      Concurrency::task_completion_event<unsigned char>::set(v3);
LABEL_11:
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(v3);
      operator delete((void *)v3);
    }
  }
  else
  {
    v4 = *(_QWORD *)(v7[0] + 16LL);
    if ( v4 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      v5 = *(_QWORD *)(v7[0] + 24LL);
      if ( v5 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
        v4 = *(_QWORD *)(v7[0] + 16LL);
      }
      *(_QWORD *)&v8 = v4;
      *((_QWORD *)&v8 + 1) = *(_QWORD *)(v7[0] + 24LL);
      if ( !Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
              (__int64 *)v3,
              &v8) )
        _InterlockedExchange(*(volatile __int32 **)(v7[0] + 16LL), 1);
    }
    else
    {
      Concurrency::task_completion_event<unsigned char>::_CancelInternal((__int64 *)v3);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 16)) == *(_QWORD *)(v3 + 24) )
      goto LABEL_11;
  }
  return std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v7);
}
