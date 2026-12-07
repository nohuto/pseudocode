/*
 * XREFs of NtOpenPrivateNamespace
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObOpenObjectByPointer
 *     ObpCaptureBoundaryDescriptor
 *     ObpLookupNamespaceEntry
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS NtOpenPrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  KPROCESSOR_MODE AccessMode; // r12
  __int64 v7; // rcx
  NTSTATUS result; // eax
  unsigned __int64 *CurrentServerSiloGlobals; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v11; // rsi
  __int64 *v12; // r14
  void *v13; // r14
  NTSTATUS v14; // ebx
  ULONG Attributes; // [rsp+40h] [rbp-38h]
  PVOID P; // [rsp+48h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-28h] BYREF

  P = 0LL;
  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  Attributes = 0;
  if ( AccessMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NamespaceHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)NamespaceHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
    if ( ObjectAttributes )
    {
      if ( ((unsigned __int8)ObjectAttributes & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      Attributes = ObjectAttributes->Attributes;
    }
  }
  else if ( ObjectAttributes )
  {
    Attributes = ObjectAttributes->Attributes;
  }
  result = ObpCaptureBoundaryDescriptor((__m128i *)BoundaryDescriptor, (char **)&P);
  if ( result >= 0 )
  {
    CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v11 = CurrentServerSiloGlobals + 90;
    ExAcquirePushLockExclusiveEx(CurrentServerSiloGlobals + 90, 0);
    v12 = ObpLookupNamespaceEntry((__int64)(CurrentServerSiloGlobals + 16), (__int64)P);
    ExFreePoolWithTag(P, 'SNbO');
    if ( v12 && (v13 = (void *)v12[2]) != 0LL )
    {
      ObfReferenceObject(v13);
      ExReleasePushLockEx(v11, 0LL);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v14 = ObOpenObjectByPointer(
              v13,
              Attributes & (AccessMode != 0 ? 7666 : 73714),
              0LL,
              DesiredAccess,
              ObpDirectoryObjectType,
              AccessMode,
              &Handle);
      LODWORD(P) = v14;
      ObfDereferenceObject(v13);
      *NamespaceHandle = Handle;
      return v14;
    }
    else
    {
      ExReleasePushLockEx(v11, 0LL);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      return STATUS_OBJECT_PATH_NOT_FOUND;
    }
  }
  return result;
}
