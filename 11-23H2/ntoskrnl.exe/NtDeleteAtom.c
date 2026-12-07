/*
 * XREFs of NtDeleteAtom
 * Callers:
 *     <none>
 * Callees:
 *     Feature_1030381881__private_IsEnabledDeviceUsage
 *     PsInvokeWin32Callout
 *     RtlDeleteAtomFromAtomTable
 *     RtlDereferenceAtomTable
 */

NTSTATUS NtDeleteAtom(RTL_ATOM Atom)
{
  NTSTATUS v3; // ebx
  PVOID AtomTableHandle; // [rsp+38h] [rbp+10h] BYREF

  AtomTableHandle = 0LL;
  PsInvokeWin32Callout(2, (__int64)&AtomTableHandle, 0, 0LL);
  if ( !AtomTableHandle )
  {
    return STATUS_ACCESS_DENIED;
  }
  v3 = RtlDeleteAtomFromAtomTable(AtomTableHandle, Atom);
  if ( (unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
  {
    RtlDereferenceAtomTable(AtomTableHandle);
  }
  return v3;
}
