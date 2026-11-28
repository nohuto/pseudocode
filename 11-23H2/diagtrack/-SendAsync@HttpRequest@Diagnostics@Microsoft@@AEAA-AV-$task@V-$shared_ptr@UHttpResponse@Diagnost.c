/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800ABE3C
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E439C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800ABFAC (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800AC000 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800AC0F4 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x1800AC130 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800AC150 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800AC1F4 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x1800AC2BC (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AC490 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18014B550 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::SendAsync(
        DWORD_PTR dwContext,
        __int64 a2,
        Concurrency::cancellation_token *a3,
        _QWORD *a4)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  Concurrency::cancellation_token *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // edx
  struct _Mtx_internal_imp_t *v16; // [rsp+28h] [rbp-71h]
  char v17; // [rsp+30h] [rbp-69h]
  __int128 v18; // [rsp+38h] [rbp-61h] BYREF
  Concurrency::details::_RefCounter *v19; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v20[152]; // [rsp+58h] [rbp-41h] BYREF
  DWORD_PTR v21; // [rsp+100h] [rbp+67h] BYREF
  __int64 v22; // [rsp+108h] [rbp+6Fh]
  Concurrency::cancellation_token *v23; // [rsp+110h] [rbp+77h]

  v23 = a3;
  v22 = a2;
  v8 = (struct _Mtx_internal_imp_t *)(dwContext + 144);
  v16 = (struct _Mtx_internal_imp_t *)(dwContext + 144);
  std::_Mutex_base::lock((std::_Mutex_base *)(dwContext + 144));
  v17 = 1;
  v9 = (Concurrency::cancellation_token *)(dwContext + 328);
  if ( *(_QWORD *)a3 )
  {
    if ( v9 != a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)(dwContext + 328));
      v10 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        v8 = v16;
      }
      *(_QWORD *)v9 = v10;
    }
    v21 = dwContext;
    v11 = Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___(
            dwContext + 328,
            &v19,
            &v21);
    Concurrency::cancellation_token_registration::operator=(dwContext + 336, v11);
    if ( v19 )
      Concurrency::details::_RefCounter::_Release(v19);
  }
  v12 = Concurrency::task_options::task_options((Concurrency::task_options *)v20);
  v18 = 0LL;
  v13 = *(_QWORD *)(dwContext + 320);
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v8 = v16;
  }
  v18 = *(_OWORD *)(dwContext + 312);
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v18,
    v12);
  if ( !Concurrency::cancellation_token::is_canceled((Concurrency::cancellation_token *)(dwContext + 328)) )
  {
    if ( !v8 )
      std::_Throw_system_error(v14);
    _Mtx_unlock(v8);
    v17 = 0;
    Microsoft::Diagnostics::HttpRequest::DoSendRequest(dwContext);
    *a4 = 0LL;
  }
  if ( v17 )
    _Mtx_unlock(v8);
  Concurrency::cancellation_token::_Clear(a3);
  return a2;
}
