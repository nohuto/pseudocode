/*
 * XREFs of ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x180053AE4
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180196464 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800543EC (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180054440 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180054534 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x180054570 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180054CBC (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ??$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@Z @ 0x180054DB8 (--$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x180183C30 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        _QWORD *a1,
        Concurrency::cancellation_token *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v7; // [rsp+60h] [rbp+18h] BYREF
  Concurrency::details::_RefCounter *v8; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *a1 = v4;
  Concurrency::cancellation_token_source::cancellation_token_source((Concurrency::cancellation_token_source *)(a1 + 1));
  a1[2] = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v7 = a1;
    v5 = Concurrency::cancellation_token::register_callback<_lambda_587216548e3b8d1418eb1bcf5a55c590_>(a2, &v8, &v7);
    Concurrency::cancellation_token_registration::operator=(a1 + 2, v5);
    if ( v8 )
      Concurrency::details::_RefCounter::_Release(v8);
  }
  if ( Concurrency::cancellation_token::is_canceled(a2) )
    Concurrency::details::_CancellationTokenState::_Cancel((Concurrency::details::_CancellationTokenState *)a1[1]);
  Concurrency::cancellation_token::_Clear(a2);
  return a1;
}
