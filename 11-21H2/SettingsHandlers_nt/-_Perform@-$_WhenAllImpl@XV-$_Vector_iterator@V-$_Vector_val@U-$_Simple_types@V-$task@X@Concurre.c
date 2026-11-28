/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F1C0C
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F021C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800F3980 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180063AB0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800EE44C (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z @ 0x1800EEB44 (--$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800EEDF4 (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z @ 0x1800F1550 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTok.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800F27B0 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        _QWORD *a1,
        __int64 a2,
        Concurrency::details::_Task_impl_base **a3,
        Concurrency::details::_Task_impl_base **a4)
{
  volatile signed __int32 *v7; // rcx
  __int64 v8; // r13
  _QWORD *v9; // r12
  char *v10; // rsi
  char *v11; // rdi
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  const char *v18; // rdx
  struct Concurrency::details::_CancellationTokenState *v19; // r8
  __int64 v20; // r15
  Concurrency::details::_Task_impl_base **i; // rsi
  char v23; // [rsp+30h] [rbp-99h]
  _QWORD *v24; // [rsp+38h] [rbp-91h] BYREF
  __int128 v25; // [rsp+40h] [rbp-89h] BYREF
  __int128 v26; // [rsp+50h] [rbp-79h] BYREF
  __int64 v27; // [rsp+60h] [rbp-69h]
  volatile signed __int32 *v28; // [rsp+68h] [rbp-61h]
  _BYTE v29[24]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v30; // [rsp+88h] [rbp-41h]
  __int128 v31; // [rsp+90h] [rbp-39h]
  __int64 v32; // [rsp+A0h] [rbp-29h]
  char v33; // [rsp+A8h] [rbp-21h]
  char v34; // [rsp+A9h] [rbp-20h]
  Concurrency::details::_Task_impl_base *v35[4]; // [rsp+B0h] [rbp-19h] BYREF
  char v36[80]; // [rsp+D0h] [rbp+7h] BYREF
  volatile signed __int32 *v37; // [rsp+140h] [rbp+77h] BYREF
  char *v38; // [rsp+148h] [rbp+7Fh] BYREF

  v24 = a1;
  v23 = 0;
  if ( *(_BYTE *)(a2 + 88) )
  {
    v7 = *(volatile signed __int32 **)(a2 + 24);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v23 = 1;
    v8 = (__int64)v7;
    if ( !v7 )
      v8 = 2LL;
  }
  else
  {
    v8 = 0LL;
    v7 = (volatile signed __int32 *)v35[2];
  }
  if ( (v23 & 1) != 0 && v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 2LL);
  v9 = operator new(0x20uLL);
  v10 = (char *)operator new(0x98uLL);
  *(_OWORD *)v10 = 0LL;
  *((_DWORD *)v10 + 2) = 1;
  *((_DWORD *)v10 + 3) = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 3) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(v10 + 40), 2);
  *((_QWORD *)v10 + 16) = 0LL;
  *((_QWORD *)v10 + 17) = 0LL;
  *((_WORD *)v10 + 72) = 0;
  *v9 = v10 + 16;
  v9[1] = v10;
  v9[2] = 0LL;
  v9[3] = 0LL;
  v11 = (char *)operator new(0x78uLL);
  *(_QWORD *)v11 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v11 + 2) = 1;
  *(_QWORD *)v11 = &Concurrency::details::_CancellationTokenState::`vftable';
  *((_DWORD *)v11 + 4) = 0;
  _Mtx_init_in_situ((_Mtx_t)(v11 + 24), 2);
  *((_QWORD *)v11 + 13) = 0LL;
  *((_QWORD *)v11 + 14) = 0LL;
  v38 = v11;
  v26 = 0LL;
  v12 = *(_QWORD *)(a2 + 8);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    v12 = *(_QWORD *)(a2 + 8);
  }
  *(_QWORD *)&v26 = *(_QWORD *)a2;
  *((_QWORD *)&v26 + 1) = v12;
  v27 = *(_QWORD *)(a2 + 16);
  v13 = *(volatile signed __int32 **)(a2 + 24);
  if ( v13 )
    _InterlockedIncrement(v13 + 2);
  v28 = v13;
  Concurrency::details::_ContextCallback::_Assign((Concurrency::details::_ContextCallback *)v29, *(void **)(a2 + 32));
  v29[8] = *(_BYTE *)(a2 + 40);
  v31 = 0LL;
  v32 = 0LL;
  v30 = 0LL;
  v29[16] = 0;
  v33 = *(_BYTE *)(a2 + 88);
  v34 = *(_BYTE *)(a2 + 89);
  v14 = (volatile signed __int32 *)v11;
  if ( v11 == (char *)2 )
    v14 = 0LL;
  v37 = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 2);
    v14 = v37;
  }
  v35[3] = (Concurrency::details::_Task_impl_base *)&v37;
  if ( v28 )
  {
    if ( _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
    v14 = v37;
  }
  v28 = 0LL;
  v15 = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 2);
    v14 = v37;
  }
  v28 = v15;
  v33 = 1;
  if ( v14 && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  v25 = 0LL;
  v16 = v9[1];
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v16 = v9[1];
  }
  *(_QWORD *)&v25 = *v9;
  *((_QWORD *)&v25 + 1) = v16;
  Concurrency::task<unsigned char>::task<unsigned char>((__int64 *)v35, (__int64)&v25, (__int64)&v26);
  v17 = v24;
  Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(v35, v24);
  if ( v8 )
  {
    Concurrency::details::_JoinAllTokens_Add(
      (volatile signed __int32 **)&v38,
      (const struct Concurrency::cancellation_token_source *)v8,
      v19);
    v20 = ((char *)a4 - (char *)a3) >> 4;
  }
  else
  {
    v20 = 0LL;
    for ( i = a3; i != a4; i += 2 )
    {
      ++v20;
      Concurrency::details::_JoinAllTokens_Add(
        (volatile signed __int32 **)&v38,
        *((const struct Concurrency::cancellation_token_source **)*i + 15),
        v19);
    }
    v17 = v24;
  }
  v9[3] = v20;
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set(v9);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v9);
    operator delete(v9);
  }
  else
  {
    do
    {
      if ( !*a3 )
        Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, v18);
      if ( *((_BYTE *)*a3 + 12) )
        *(_BYTE *)(*v17 + 12LL) = 1;
      v24 = v9;
      Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(a3, v36, (__int64 *)&v24, 2LL);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v36);
      a3 += 2;
    }
    while ( a3 != a4 );
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v35);
  Concurrency::task_options::~task_options((Concurrency::task_options *)&v26);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
  return v17;
}
