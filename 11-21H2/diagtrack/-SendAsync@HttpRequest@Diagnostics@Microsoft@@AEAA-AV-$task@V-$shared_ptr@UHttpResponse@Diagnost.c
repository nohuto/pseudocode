/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800FBEDC
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1800FBD8C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180061B04 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FC050 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800FC1E0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800FC2D4 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x1800FC310 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800FC330 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800FC3D4 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x1800FC8C8 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FCB5C (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::SendAsync(
        _QWORD *dwContext,
        __int64 a2,
        Concurrency::cancellation_token *a3,
        _QWORD *a4)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  struct _Mtx_internal_imp_t *v14; // [rsp+28h] [rbp-71h]
  char v15; // [rsp+30h] [rbp-69h]
  __int128 v16; // [rsp+38h] [rbp-61h] BYREF
  Concurrency::details::_RefCounter *v17; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v18[152]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD *v19; // [rsp+100h] [rbp+67h] BYREF
  __int64 v20; // [rsp+108h] [rbp+6Fh]
  Concurrency::cancellation_token *v21; // [rsp+110h] [rbp+77h]

  v21 = a3;
  v20 = a2;
  v8 = (struct _Mtx_internal_imp_t *)(dwContext + 18);
  v14 = (struct _Mtx_internal_imp_t *)(dwContext + 18);
  std::_Mutex_base::lock((std::_Mutex_base *)(dwContext + 18));
  v15 = 1;
  if ( *(_QWORD *)a3 )
  {
    if ( dwContext + 40 != (_QWORD *)a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)(dwContext + 40));
      v9 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        v8 = v14;
      }
      dwContext[40] = v9;
    }
    v19 = dwContext;
    v10 = Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___(
            dwContext + 40,
            &v17,
            &v19);
    Concurrency::cancellation_token_registration::operator=(dwContext + 41, v10);
    if ( v17 )
      Concurrency::details::_RefCounter::_Release(v17);
  }
  v11 = Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  v16 = 0LL;
  v12 = dwContext[39];
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    v12 = dwContext[39];
    v8 = v14;
  }
  *(_QWORD *)&v16 = dwContext[38];
  *((_QWORD *)&v16 + 1) = v12;
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v16,
    v11);
  if ( !Concurrency::cancellation_token::is_canceled((Concurrency::cancellation_token *)(dwContext + 40)) )
  {
    if ( !v8 )
      std::_Throw_system_error(1);
    _Mtx_unlock(v8);
    v15 = 0;
    Microsoft::Diagnostics::HttpRequest::DoSendRequest((DWORD_PTR)dwContext);
    *a4 = 0LL;
  }
  if ( v15 )
    _Mtx_unlock(v8);
  Concurrency::cancellation_token::_Clear(a3);
  return a2;
}
