/*
 * XREFs of NtAlpcCreateResourceReserve
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpCreateReserve
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcCreateResourceReserve(HANDLE PortHandle, ULONG Flags, SIZE_T MessageSize, PULONG ResourceId)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v9; // rcx
  NTSTATUS v10; // ebx
  SIZE_T v11; // rdx
  PVOID v12; // rdi
  PVOID Object; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h] BYREF

  v15 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags )
  {
    v10 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      v9 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ResourceId < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)ResourceId;
      }
      *(_DWORD *)v9 = *(_DWORD *)v9;
    }
    Object = 0LL;
    v10 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
    if ( v10 >= 0 )
    {
      v11 = MessageSize;
      v12 = Object;
      v10 = AlpcpCreateReserve((unsigned __int64 *)Object, v11, &v15);
      if ( v10 >= 0 )
      {
        *ResourceId = v15 | 0x80000000;
      }
      ObfDereferenceObject(v12);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v10;
}
