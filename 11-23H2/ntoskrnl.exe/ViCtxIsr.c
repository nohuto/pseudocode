/*
 * XREFs of ViCtxIsr
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViCtxCaptureInitialIsrState
 *     ViCtxCheckAndReleaseIsrState
 */

char __fastcall ViCtxIsr(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  char v5; // bl

  v4 = ViCtxCaptureInitialIsrState(a1);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))a2)(a1, *(_QWORD *)(a2 + 8));
  if ( v4 )
  {
    ViCtxCheckAndReleaseIsrState((__int64)v4, *(const void **)a2);
  }
  return v5;
}
