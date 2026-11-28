/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_f8ca622baf8f80bd8ba3aaaba88be05b___::NotifyFailure @ 0x180253C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x180253A94 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_f8ca622baf8f80bd8ba3aaaba88be05b___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(v3 + 8);
  if ( v4 == *(_QWORD *)(v3 + 16) )
  {
    std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(v3, (_BYTE *)v4, a2);
  }
  else
  {
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v4 + 48) = *(_OWORD *)(a2 + 48);
    *(_OWORD *)(v4 + 64) = *(_OWORD *)(a2 + 64);
    *(_OWORD *)(v4 + 80) = *(_OWORD *)(a2 + 80);
    *(_OWORD *)(v4 + 96) = *(_OWORD *)(a2 + 96);
    v5 = v4 + 128;
    *(_OWORD *)(v5 - 16) = *(_OWORD *)(a2 + 112);
    *(_OWORD *)v5 = *(_OWORD *)(a2 + 128);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a2 + 144);
    *(_QWORD *)(v3 + 8) += 152LL;
  }
  return 0;
}
