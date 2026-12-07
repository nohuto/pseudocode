/*
 * XREFs of ndisCreateThread
 * Callers:
 *     ?ndisPeriodicReceivesAddCpu@@YAXK@Z
 *     ndisCreateReceiveWorkerThreadPool
 * Callees:
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall ndisCreateThread(__int64 a1, void *a2, KPRIORITY a3, PVOID *a4)
{
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  _KTHREAD *v8; // rcx
  char v10[8]; // [rsp+28h] [rbp-58h]
  PVOID Object; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+10h] BYREF

  ThreadHandle = 0LL;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  v6 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         &ObjectAttributes,
         0LL,
         0LL,
         (PKSTART_ROUTINE)ndisReceiveWorkerThread,
         a2);
  if ( v6 < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = v6;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xCu,
        0xAu,
        (LPGUID)&WPP_40b3d572a35736b75ceff139a227553e_Traceguids,
        *(_QWORD *)v10);
    }
  }
  else
  {
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
    v8 = (_KTHREAD *)Object;
    v6 = v7;
    *a4 = Object;
    if ( a3 )
    {
      KeSetPriorityThread(v8, a3);
    }
    ZwClose(ThreadHandle);
  }
  return (unsigned int)v6;
}
