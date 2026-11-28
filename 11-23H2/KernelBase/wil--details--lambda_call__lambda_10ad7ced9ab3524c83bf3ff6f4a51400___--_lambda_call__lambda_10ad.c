/*
 * XREFs of wil::details::lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___::_lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___ @ 0x18014AFF8
 * Callers:
 *     ?Initialize@Logging@@CAJXZ @ 0x180087EAC (-Initialize@Logging@@CAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___::_lambda_call__lambda_10ad7ced9ab3524c83bf3ff6f4a51400___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    RtlReleaseSRWLockExclusive(&Logging::lock);
  }
}
