/*
 * XREFs of _lambda_c7aafdfab81c67e8cf983f9f6cce2cc7_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

void __fastcall lambda_c7aafdfab81c67e8cf983f9f6cce2cc7_::_lambda_invoker_cdecl_(__int64 a1)
{
  void *v2; // rcx

  if ( !*(_DWORD *)(a1 + 1056) )
  {
    RIMLockExclusive((PULONG_PTR)(a1 + 104));
    if ( !*(_BYTE *)(a1 + 81) && !*(_BYTE *)(a1 + 80) )
    {
      if ( *(_BYTE *)(a1 + 393) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2995);
      }
      v2 = *(void **)(a1 + 344);
      *(_BYTE *)(a1 + 393) = 1;
      ZwSetEvent(v2, 0LL);
    }
    CInpPushLock::UnLockExclusive((CInpPushLock *)(a1 + 104));
  }
}
