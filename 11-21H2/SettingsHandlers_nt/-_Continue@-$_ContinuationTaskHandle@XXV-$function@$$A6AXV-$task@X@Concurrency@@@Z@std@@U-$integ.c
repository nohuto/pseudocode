/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800F0914
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1800F24B0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        _QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // r15
  Concurrency::details::_Task_impl_base *v4; // r12
  _BYTE *v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, _BYTE *); // r8
  char *v7; // rdi
  _BYTE *v8; // rcx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  Concurrency::details::_TaskEventLogger *v11; // rbx
  char v12; // si
  __int64 v13; // rdx
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v19[56]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v20; // [rsp+A0h] [rbp-60h]
  _BYTE v21[56]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v22; // [rsp+E0h] [rbp-20h]
  char v23; // [rsp+F0h] [rbp-10h] BYREF
  char *v24; // [rsp+128h] [rbp+28h]

  v2 = a1[8];
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = a1[8];
  }
  v3 = a1[7];
  v16[0] = 0LL;
  *(_QWORD *)&v18 = v3;
  v16[1] = 0LL;
  *((_QWORD *)&v18 + 1) = v2;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v16);
  v4 = (Concurrency::details::_Task_impl_base *)a1[5];
  v17 = v21;
  v5 = 0LL;
  v22 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))a1[16];
  if ( v6 )
  {
    v5 = (_BYTE *)(**v6)(a1[16], v21);
    v22 = v5;
  }
  v17 = v21;
  v20 = 0LL;
  if ( v5 )
    v20 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v5)(v5, v19);
  v24 = 0LL;
  v7 = (char *)operator new(0x48uLL);
  *(_QWORD *)v7 = &std::_Func_impl_no_alloc<_lambda_dfadb08385c0ecb100cd522a7df6a8ea_,unsigned char,Concurrency::task<void>>::`vftable';
  v16[0] = v7 + 8;
  *((_QWORD *)v7 + 8) = 0LL;
  v8 = v20;
  if ( v20 )
  {
    *((_QWORD *)v7 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v20)(v20, (_QWORD *)v7 + 1);
    v8 = v20;
  }
  v24 = v7;
  if ( v8 )
  {
    v9 = v19;
    LOBYTE(v9) = v8 != v19;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v9);
    v20 = 0LL;
  }
  if ( v22 )
  {
    v10 = v21;
    LOBYTE(v10) = v22 != v21;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v22 + 32LL))(v22, v10);
    v22 = 0LL;
  }
  v11 = (Concurrency::details::_TaskEventLogger *)(a1[5] + 352LL);
  v16[0] = v11;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v11);
  v15[0] = v3;
  v15[1] = v2;
  v18 = 0LL;
  v12 = (*(__int64 (__fastcall **)(char *, _QWORD *))(*(_QWORD *)v7 + 16LL))(v7, v15);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v15);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v11);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v4, v12);
  LOBYTE(v13) = v7 != &v23;
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 32LL))(v7, v13);
  return std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v18);
}
