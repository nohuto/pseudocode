/*
 * XREFs of NtDeleteWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     ExpNtDeleteWnfStateData
 */

NTSTATUS NtDeleteWnfStateData(PCWNF_STATE_NAME StateName, PCSID ExplicitScope)
{
  return ExpNtDeleteWnfStateData((__int64 *)StateName, (char *)ExplicitScope, 1);
}
