/*
 * XREFs of NtReleaseMutant
 * Callers:
 *     <none>
 * Callees:
 *     ExpReleaseCrossVmMutant
 *     KeReleaseMutantEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReleaseMutant(HANDLE MutantHandle, PLONG PreviousCount)
{
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v5; // rcx
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  PVOID v8; // rdi
  NTSTATUS v9; // eax
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF
  LONG v12; // [rsp+70h] [rbp+18h] BYREF
  PVOID v13; // [rsp+78h] [rbp+20h]

  v12 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousCount && PreviousMode )
  {
    v5 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)PreviousCount < 0x7FFFFFFF0000LL )
    {
      v5 = (__int64)PreviousCount;
    }
    *(_DWORD *)v5 = *(_DWORD *)v5;
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(MutantHandle, 0, ExMutantObjectType, PreviousMode, &Object, 0LL);
  v7 = v6;
  v8 = Object;
  v13 = Object;
  LODWORD(Object) = v6;
  if ( v6 < 0 )
  {
    if ( v6 == STATUS_OBJECT_TYPE_MISMATCH )
    {
      if ( ExCrossVmMutantObjectType )
      {
        Object = 0LL;
        v7 = ObReferenceObjectByHandle(MutantHandle, 0, ExCrossVmMutantObjectType, PreviousMode, &Object, 0LL);
        v8 = Object;
        v13 = Object;
        LODWORD(Object) = v7;
        if ( v7 >= 0 )
        {
          v7 = ExpReleaseCrossVmMutant((__int64)v8, (__int64)&v12);
          LODWORD(Object) = v7;
        }
      }
    }
  }
  else
  {
    v9 = KeReleaseMutantEx((ULONG_PTR)v8, 1, 0, &v12);
    v7 = v9;
    LODWORD(Object) = v9;
    if ( v9 == STATUS_ABANDONED || v9 == STATUS_MUTANT_NOT_OWNED )
    {
LABEL_18:
      ObfDereferenceObject(v8);
      return v7;
    }
  }
  if ( v7 >= 0 && PreviousCount )
  {
    *PreviousCount = v12;
  }
  if ( v8 )
  {
    goto LABEL_18;
  }
  return v7;
}
