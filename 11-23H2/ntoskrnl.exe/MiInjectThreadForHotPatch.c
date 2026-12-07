/*
 * XREFs of MiInjectThreadForHotPatch
 * Callers:
 *     MiHotPatchProcess
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeWaitForSingleObject
 *     MiLogHotPatchOperationStatus
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetThreadExitStatus
 *     ZwClose
 *     ZwCreateThreadEx
 */

__int64 __fastcall MiInjectThreadForHotPatch(UNICODE_STRING *Argument, unsigned int a2, unsigned int a3)
{
  struct _KTHREAD *v6; // rdi
  _EX_RUNDOWN_REF *p_Blink; // rsi
  BOOLEAN v8; // al
  int v9; // r14d
  unsigned int v10; // ebx
  NTSTATUS ThreadExitStatus; // eax
  PVOID Object; // [rsp+68h] [rbp-9h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+7h] BYREF
  HANDLE ThreadHandle; // [rsp+F0h] [rbp+7Fh] BYREF

  memset(&ObjectAttributes, 0, 44);
  Timeout.QuadPart = 0LL;
  ThreadHandle = 0LL;
  v6 = 0LL;
  p_Blink = (_EX_RUNDOWN_REF *)&KeGetCurrentThread()->ApcState.Process[1].ProfileListHead.Blink;
  v8 = ExAcquireRundownProtection_0(p_Blink);
  v9 = v8;
  if ( !v8 )
  {
    v10 = -1073741558;
    goto LABEL_16;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ThreadExitStatus = ZwCreateThreadEx(
                       &ThreadHandle,
                       0x1FFFFFu,
                       &ObjectAttributes,
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       qword_140D1F3C0,
                       Argument,
                       0,
                       0LL,
                       0LL,
                       0LL,
                       0LL);
  if ( ThreadExitStatus >= 0 )
  {
    Object = 0LL;
    ThreadExitStatus = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
    v6 = (struct _KTHREAD *)Object;
    v10 = ThreadExitStatus;
    if ( ThreadExitStatus >= 0 )
    {
      ExReleaseRundownProtection_0(p_Blink);
      v9 = 0;
      if ( v6->SuspendCount || (*((_DWORD *)&v6->0 + 1) & 0x4000) != 0 )
      {
        ThreadExitStatus = STATUS_THREAD_WAS_SUSPENDED;
      }
      else
      {
        Timeout.QuadPart = -100000000LL;
        if ( KeWaitForSingleObject(v6, WrKernel, 0, 0, &Timeout) != STATUS_TIMEOUT )
        {
          ThreadExitStatus = PsGetThreadExitStatus(v6);
          v10 = 0;
          if ( ThreadExitStatus >= 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_14;
        }
        ThreadExitStatus = STATUS_IO_OPERATION_TIMEOUT;
      }
      v10 = 0;
    }
  }
  else
  {
    v10 = ThreadExitStatus;
  }
LABEL_14:
  MiLogHotPatchOperationStatus(a2, a3, Argument, ThreadExitStatus, 4);
  if ( v9 )
  {
    ExReleaseRundownProtection_0(p_Blink);
  }
LABEL_16:
  if ( ThreadHandle )
  {
    ZwClose(ThreadHandle);
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  return v10;
}
