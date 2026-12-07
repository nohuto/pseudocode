/*
 * XREFs of NtCreateIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeQueue
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 */

NTSTATUS NtCreateIoCompletion(
        PHANDLE IoCompletionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG NumberOfConcurrentThreads)
{
  char PreviousMode; // si
  NTSTATUS Object; // ecx
  ULONG v9; // edx
  PRKQUEUE v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+58h] [rbp-30h] BYREF
  PRKQUEUE Queue[4]; // [rsp+60h] [rbp-28h] BYREF

  v14 = 0LL;
  Queue[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoCompletionHandle < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)IoCompletionHandle;
    }
    *(_QWORD *)v12 = *(_QWORD *)v12;
  }
  Object = ObCreateObjectEx(
             PreviousMode,
             IoCompletionObjectType,
             (__int64)ObjectAttributes,
             PreviousMode,
             v13,
             80,
             0,
             0,
             Queue,
             0LL);
  if ( Object >= 0 )
  {
    v9 = NumberOfConcurrentThreads;
    v10 = Queue[0];
    KeInitializeQueue(Queue[0], v9);
    *(_QWORD *)&v10[1].Header.Lock = 0LL;
    LOBYTE(v10[1].Header.WaitListHead.Flink) = 0;
    Object = ObInsertObjectEx((char *)v10, 0LL, DesiredAccess, 0, 0, 0LL, &v14);
    if ( Object >= 0 )
    {
      *IoCompletionHandle = (HANDLE)v14;
    }
  }
  return Object;
}
