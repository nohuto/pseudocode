/*
 * XREFs of RtlActivateActivationContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlActivateActivationContextEx
 */

NTSTATUS RtlActivateActivationContext(ULONG Flags, PACTIVATION_CONTEXT ActivationContext, PULONG_PTR Cookie)
{
  NTSTATUS result; // eax

  if ( Cookie )
  {
    *Cookie = 0LL;
  }
  if ( Flags || !Cookie )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlActivateActivationContextEx(0, NtCurrentTeb(), ActivationContext, Cookie);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
