/*
 * XREFs of NtAcquireProcessActivityReference
 * Callers:
 *     <none>
 * Callees:
 *     ExCpuSetResourceManagerAccessCheck
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspCreateActivityReference
 */

NTSTATUS NtAcquireProcessActivityReference(
        PHANDLE ActivityReferenceHandle,
        HANDLE ParentProcessHandle,
        ULONG ProcessActivityType)
{
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v6; // rcx
  NTSTATUS result; // eax
  PVOID v8; // rbx
  NTSTATUS ActivityReference; // edi
  void *v10; // [rsp+48h] [rbp-20h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v6 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ActivityReferenceHandle < 0x7FFFFFFF0000LL )
    {
      v6 = (__int64)ActivityReferenceHandle;
    }
    *(_QWORD *)v6 = *(_QWORD *)v6;
  }
  if ( ProcessActivityType )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
  if ( result >= 0 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ParentProcessHandle,
               4096,
               (__int64)PsProcessType,
               PreviousMode,
               'cAsP',
               &Object,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      v8 = Object;
      ActivityReference = PspCreateActivityReference((__int64)Object, (__int64 *)&v10);
      if ( ActivityReference >= 0 )
      {
        *ActivityReferenceHandle = v10;
      }
      ObfDereferenceObjectWithTag(v8, 'cAsP');
      return ActivityReference;
    }
  }
  return result;
}
