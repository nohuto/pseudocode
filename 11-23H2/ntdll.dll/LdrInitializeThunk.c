/*
 * XREFs of LdrInitializeThunk
 * Callers:
 *     <none>
 * Callees:
 *     LdrpInitialize
 *     RtlRaiseStatus
 *     ZwContinue
 */

void __noreturn LdrInitializeThunk(PCONTEXT ContextRecord, PVOID Parameter)
{
  NTSTATUS v3; // eax

  LdrpInitialize((__int64)ContextRecord, Parameter);
  v3 = ZwContinue(ContextRecord, 1u);
  RtlRaiseStatus(v3);
}
