/*
 * XREFs of NtAlpcOpenSenderThread
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpLookupMessage
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpUnlockMessage
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     PsOpenThread
 */

NTSTATUS NtAlpcOpenSenderThread(
        PHANDLE ThreadHandle,
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ULONG Flags,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v11; // ebx
  POBJECT_ATTRIBUTES v12; // r9
  __int64 v13; // rcx
  PVOID v14; // rdi
  ULONG_PTR v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // rax
  PVOID Object; // [rsp+30h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-70h] BYREF
  int v21[2]; // [rsp+40h] [rbp-68h] BYREF
  int v22[4]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v23; // [rsp+58h] [rbp-50h]
  unsigned __int64 ClientViewSize; // [rsp+68h] [rbp-40h]
  OBJECT_ATTRIBUTES v25; // [rsp+70h] [rbp-38h] BYREF

  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  ClientViewSize = 0LL;
  memset(&v25, 0, 44);
  *(_QWORD *)v21 = 0LL;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v11 >= 0 )
  {
    if ( PreviousMode )
    {
      v13 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ThreadHandle < 0x7FFFFFFF0000LL )
      {
        v13 = (__int64)ThreadHandle;
      }
      *(_QWORD *)v13 = *(_QWORD *)v13;
      AlpcpProbeAndCaptureMessageHeader((unsigned __int64)PortMessage, (__int64)v22, Flags);
      if ( ObjectAttributes < v12 )
      {
        v12 = ObjectAttributes;
      }
      v25 = *v12;
    }
    else
    {
      *(_OWORD *)v22 = *(_OWORD *)&PortMessage->u1.s1.DataLength;
      v23 = *(__int128 *)((char *)&PortMessage->8 + 8);
      ClientViewSize = PortMessage->ClientViewSize;
      v25 = *ObjectAttributes;
    }
    v14 = Object;
    v11 = AlpcpLookupMessage((__int64)Object, SDWORD2(v23), ClientViewSize, (__int64)v12, &BugCheckParameter2);
    if ( v11 < 0 )
    {
      ObfDereferenceObject(v14);
    }
    else
    {
      v15 = BugCheckParameter2;
      if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
      {
        AlpcpUnlockMessage(BugCheckParameter2);
        ObfDereferenceObject(v14);
        v11 = STATUS_REQUEST_CANCELED;
      }
      else
      {
        v16 = *(_QWORD **)(BugCheckParameter2 + 32);
        if ( !v16 )
        {
          goto LABEL_20;
        }
        v17 = v16[153] - *(_QWORD *)&v22[2];
        if ( !v17 )
        {
          v17 = v16[154] - v23;
        }
        if ( v17 )
        {
LABEL_20:
          AlpcpUnlockMessage(BugCheckParameter2);
          ObfDereferenceObject(v14);
          v11 = STATUS_ACCESS_DENIED;
        }
        else
        {
          ObfReferenceObject(*(PVOID *)(BugCheckParameter2 + 32));
          AlpcpUnlockMessage(v15);
          v11 = PsOpenThread((unsigned __int64)v21, DesiredAccess, (__int64)&v25, &v22[2], 0, PreviousMode);
          ObfDereferenceObject(v16);
          ObfDereferenceObject(v14);
          if ( v11 >= 0 )
          {
            *ThreadHandle = *(HANDLE *)v21;
          }
        }
      }
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v11;
}
