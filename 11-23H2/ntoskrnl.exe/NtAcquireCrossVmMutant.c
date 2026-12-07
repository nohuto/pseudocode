/*
 * XREFs of NtAcquireCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     ExpAcquireCrossVmMutant
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAcquireCrossVmMutant(HANDLE CrossVmMutant, PLARGE_INTEGER Timeout)
{
  KPROCESSOR_MODE PreviousMode; // di
  PLARGE_INTEGER v4; // rbx
  __int64 v5; // rax
  NTSTATUS v6; // esi
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( !ExCrossVmMutantObjectType )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v4 = Timeout;
  if ( Timeout && PreviousMode )
  {
    v5 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Timeout < 0x7FFFFFFF0000LL )
    {
      v5 = (__int64)Timeout;
    }
    v8 = *(_QWORD *)v5;
    v4 = (PLARGE_INTEGER)&v8;
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(CrossVmMutant, 0x100000u, ExCrossVmMutantObjectType, PreviousMode, &Object, 0LL);
  if ( v6 >= 0 )
  {
    v6 = ExpAcquireCrossVmMutant((__int64)Object, (__int64)v4, PreviousMode);
    ObfDereferenceObject(Object);
  }
  return v6;
}
