/*
 * XREFs of RtlGetExtendedContextLength
 * Callers:
 *     KiContinuePreviousModeUser
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     PspAllocateThread
 *     PspGetContextThreadInternal
 *     PspGetSetContextInternal
 *     PspSetContextState
 *     PspSetContextThreadInternal
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     RtlUnwindEx
 * Callees:
 *     RtlGetExtendedContextLength2
 *     RtlpValidateContextFlags
 */

NTSTATUS RtlGetExtendedContextLength(ULONG ContextFlags, PULONG ContextLength)
{
  ULONG64 v3; // rbx
  NTSTATUS result; // eax
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v6 = 0;
  result = RtlpValidateContextFlags(ContextFlags, &v6);
  if ( result >= 0 )
  {
    if ( (v6 & 2) != 0 )
    {
      v3 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
    }
    return RtlGetExtendedContextLength2(ContextFlags, ContextLength, v3);
  }
  return result;
}
