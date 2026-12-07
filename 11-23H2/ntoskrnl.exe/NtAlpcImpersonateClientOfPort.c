/*
 * XREFs of NtAlpcImpersonateClientOfPort
 * Callers:
 *     NtImpersonateClientOfPort
 * Callees:
 *     AlpcpCaptureIdMessage
 *     AlpcpEnterStateChangeEventMessageLog
 *     AlpcpImpersonateMessage
 *     AlpcpLookupMessage
 *     AlpcpReferenceConnectedPort
 *     AlpcpUnlockBlob
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeImpersonateClientEx
 */

NTSTATUS NtAlpcImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message, PVOID Flags)
{
  HANDLE v5; // r10
  PVOID v6; // rbx
  struct _KTHREAD *CurrentThread; // rax
  void *v8; // r13
  KPROCESSOR_MODE PreviousMode; // dl
  int v10; // r14d
  unsigned __int64 v11; // rdi
  int v12; // r15d
  BOOL v13; // r12d
  NTSTATUS v14; // esi
  __int64 v15; // r9
  ULONG_PTR v16; // rdi
  unsigned __int64 v18; // rax
  SECURITY_IMPERSONATION_LEVEL Object; // [rsp+20h] [rbp-B8h]
  int v20; // [rsp+30h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+38h] [rbp-A0h] BYREF
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+50h] [rbp-88h] BYREF
  PVOID v24; // [rsp+E8h] [rbp+10h] BYREF
  int v25; // [rsp+F8h] [rbp+20h] BYREF

  v5 = PortHandle;
  v6 = 0LL;
  BugCheckParameter2[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v25 = 0;
  v20 = 0;
  BugCheckParameter2[1] = 0LL;
  v8 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  LOBYTE(v24) = PreviousMode;
  if ( Message )
  {
    AlpcpCaptureIdMessage((__int64)Message, &v25, &v20);
    v10 = v25;
    if ( !v25 )
    {
LABEL_28:
      v14 = STATUS_INVALID_PARAMETER;
      goto LABEL_11;
    }
    v5 = PortHandle;
    PreviousMode = (char)v24;
  }
  else
  {
    v10 = v25;
  }
  v11 = (unsigned __int64)Flags >> 2;
  if ( (unsigned int)((unsigned __int64)Flags >> 2) > 3 )
  {
    goto LABEL_28;
  }
  v12 = (unsigned __int8)Flags & 1;
  v13 = (((4 * (_DWORD)v11) | 2) & (unsigned int)Flags) != 0LL;
  v24 = 0LL;
  v14 = ObReferenceObjectByHandle(v5, 1u, AlpcPortObjectType, PreviousMode, &v24, 0LL);
  v6 = v24;
  if ( v14 < 0 )
  {
    goto LABEL_11;
  }
  if ( !v10 )
  {
    v18 = AlpcpReferenceConnectedPort((__int64)v24);
    v8 = (void *)v18;
    if ( !v18 )
    {
      v14 = STATUS_ACCESS_DENIED;
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(v18 + 256) & 0x10000) == 0 )
    {
      v14 = STATUS_ACCESS_DENIED;
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(v18 + 416) & 0x400) != 0 )
    {
      v14 = STATUS_ACCESS_DENIED;
      goto LABEL_11;
    }
    ClientContext = *(_SECURITY_CLIENT_CONTEXT *)(v18 + 64);
    if ( v13 )
    {
      if ( (int)v11 > ClientContext.SecurityQos.ImpersonationLevel )
      {
        v14 = STATUS_ACCESS_DENIED;
        goto LABEL_11;
      }
      ClientContext.SecurityQos.ImpersonationLevel = v11;
    }
    v14 = SeImpersonateClientEx(&ClientContext, 0LL);
    goto LABEL_11;
  }
  v14 = AlpcpLookupMessage((__int64)v24, v10, v20, v15, BugCheckParameter2);
  if ( v14 >= 0 )
  {
    Object = (int)v11;
    v16 = BugCheckParameter2[0];
    v14 = AlpcpImpersonateMessage((__int64)v6, BugCheckParameter2[0], v12, v13, Object);
    if ( AlpcpMessageLogEnabled )
    {
      AlpcpEnterStateChangeEventMessageLog(v16);
    }
    AlpcpUnlockBlob(v16);
  }
LABEL_11:
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v14;
}
