/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@UEAAJJ@Z @ 0x1803A0DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::Invoke(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 48) + 56LL) + 24LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 56LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 48LL),
    *(unsigned int *)(a1 + 56));
  return 0LL;
}
