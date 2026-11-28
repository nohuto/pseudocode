/*
 * XREFs of ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x1800FB5E0
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18019A8F8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@Z @ 0x1800FA6D8 (--$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency.c)
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1800FB5AC (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FC050 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800FC1E0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800FC2D4 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x1800FC310 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1801906EC (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
Concurrency::details::_CancellationTokenState **__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState *v4; // rax
  Concurrency::details::_CancellationTokenRegistration **v5; // rax
  Concurrency::details::_CancellationTokenState **v7; // [rsp+60h] [rbp+18h] BYREF
  Concurrency::details::_RefCounter *v8; // [rsp+68h] [rbp+20h] BYREF

  v4 = *a2;
  if ( *a2 )
    _InterlockedIncrement((volatile signed __int32 *)v4 + 2);
  *a1 = v4;
  Concurrency::cancellation_token_source::cancellation_token_source((Concurrency::cancellation_token_source *)(a1 + 1));
  a1[2] = 0LL;
  if ( *a2 )
  {
    v7 = a1;
    v5 = Concurrency::cancellation_token::register_callback<_lambda_587216548e3b8d1418eb1bcf5a55c590_>(a2, &v8, &v7);
    Concurrency::cancellation_token_registration::operator=(a1 + 2, v5);
    if ( v8 )
      Concurrency::details::_RefCounter::_Release(v8);
  }
  if ( Concurrency::cancellation_token::is_canceled((Concurrency::cancellation_token *)a2) )
    Concurrency::details::_CancellationTokenState::_Cancel(a1[1]);
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)a2);
  return a1;
}
