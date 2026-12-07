/*
 * XREFs of NtDuplicateObject
 * Callers:
 *     <none>
 * Callees:
 *     ObDuplicateObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtDuplicateObject(
        HANDLE SourceProcessHandle,
        HANDLE SourceHandle,
        HANDLE TargetProcessHandle,
        PHANDLE TargetHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Options)
{
  PVOID v10; // rdi
  char PreviousMode; // bl
  NTSTATUS result; // eax
  NTSTATUS v13; // r14d
  HANDLE v14; // rdx
  PVOID v15; // r15
  NTSTATUS v16; // ebx
  __int64 v17; // rdx
  PVOID v18; // [rsp+48h] [rbp-40h] BYREF
  PVOID Object; // [rsp+50h] [rbp-38h] BYREF
  void *v20; // [rsp+58h] [rbp-30h] BYREF

  v10 = 0LL;
  v20 = 0LL;
  Object = 0LL;
  v18 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( TargetHandle && PreviousMode )
  {
    v17 = (__int64)TargetHandle;
    if ( (unsigned __int64)TargetHandle >= 0x7FFFFFFF0000LL )
    {
      v17 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v17 = *(_QWORD *)v17;
    *TargetHandle = 0LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)SourceProcessHandle,
             64,
             (__int64)PsProcessType,
             PreviousMode,
             'uDbO',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( TargetProcessHandle )
    {
      v13 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)TargetProcessHandle,
              64,
              (__int64)PsProcessType,
              PreviousMode,
              'uDbO',
              &v18,
              0LL,
              0LL);
      if ( v13 < 0 )
      {
        v18 = 0LL;
        goto LABEL_7;
      }
    }
    else
    {
      v13 = 0;
    }
    v10 = v18;
LABEL_7:
    v14 = SourceHandle;
    v15 = Object;
    v16 = ObDuplicateObject(
            (__int64)Object,
            v14,
            (ULONG_PTR)v10,
            (unsigned __int64 *)&v20,
            DesiredAccess,
            HandleAttributes,
            Options,
            PreviousMode);
    if ( TargetHandle )
    {
      *TargetHandle = v20;
    }
    ObfDereferenceObjectWithTag(v15, 'uDbO');
    if ( v10 )
    {
      ObfDereferenceObjectWithTag(v10, 'uDbO');
    }
    if ( v13 < 0 )
    {
      return v13;
    }
    return v16;
  }
  return result;
}
