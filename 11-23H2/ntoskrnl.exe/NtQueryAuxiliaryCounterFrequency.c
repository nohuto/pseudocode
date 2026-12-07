/*
 * XREFs of NtQueryAuxiliaryCounterFrequency
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ProbeForWrite
 */

NTSTATUS NtQueryAuxiliaryCounterFrequency(PULONG64 AuxiliaryCounterFrequency)
{
  NTSTATUS result; // eax
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return off_140C01D40[0]();
  }
  ProbeForWrite(AuxiliaryCounterFrequency, 8uLL, 4u);
  result = ((__int64 (__fastcall *)(unsigned __int64 *))off_140C01D40[0])(&v3);
  if ( result >= 0 )
  {
    *AuxiliaryCounterFrequency = v3;
  }
  return result;
}
