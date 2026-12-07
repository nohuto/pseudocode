/*
 * XREFs of RtlInitializeExtendedContext
 * Callers:
 *     PsspInitializeContextOrExtendedContext
 * Callees:
 *     RtlInitializeExtendedContext2
 *     RtlpValidateContextFlags
 */

NTSTATUS RtlInitializeExtendedContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT_EX *ContextEx)
{
  NTSTATUS result; // eax
  ULONG v6; // r11d
  ULONG64 v7; // r9
  int v8; // [rsp+48h] [rbp+20h] BYREF

  result = RtlpValidateContextFlags(ContextFlags, &v8);
  v7 = 0LL;
  if ( result >= 0 )
  {
    if ( (v8 & 2) != 0 )
    {
      v7 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
    }
    return RtlInitializeExtendedContext2(Context, v6, ContextEx, v7);
  }
  return result;
}
