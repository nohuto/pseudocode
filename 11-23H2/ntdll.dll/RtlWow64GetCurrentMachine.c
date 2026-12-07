/*
 * XREFs of RtlWow64GetCurrentMachine
 * Callers:
 *     <none>
 * Callees:
 *     RtlWow64GetCurrentCpuArea
 */

USHORT RtlWow64GetCurrentMachine(void)
{
  USHORT v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = -31132;
  if ( NtCurrentTeb()->WowTebOffset > 0 )
  {
    RtlWow64GetCurrentCpuArea(&v1, 0LL, 0LL);
  }
  return v1;
}
