/*
 * XREFs of wil::details::lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___::_lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___ @ 0x18013FA6C
 * Callers:
 *     ?Unregister@Logging@@SAJXZ @ 0x1800A482C (-Unregister@Logging@@SAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___::_lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( Logging::eventRegisteredHandle )
      Logging::eventRegisteredHandle = 0LL;
    RtlReleaseSRWLockExclusive(&Logging::lock);
  }
}
