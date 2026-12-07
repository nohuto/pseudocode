/*
 * XREFs of NtSetIoCompletionEx
 * Callers:
 *     <none>
 * Callees:
 *     IoSetIoCompletionEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetIoCompletionEx(
        HANDLE IoCompletionHandle,
        HANDLE IoCompletionPacketHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation)
{
  NTSTATUS v9; // eax
  PVOID v10; // rsi
  int v11; // edi
  NTSTATUS v12; // eax
  char *v13; // rbx
  PVOID IoCompletion; // [rsp+40h] [rbp-18h] BYREF
  PVOID Object; // [rsp+48h] [rbp-10h] BYREF

  IoCompletion = 0LL;
  v9 = ObReferenceObjectByHandle(
         IoCompletionHandle,
         2u,
         IoCompletionObjectType,
         KeGetCurrentThread()->PreviousMode,
         &IoCompletion,
         0LL);
  v10 = IoCompletion;
  v11 = v9;
  if ( v9 < 0 )
  {
    return v11;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(
          IoCompletionPacketHandle,
          2u,
          ObjectType,
          KeGetCurrentThread()->PreviousMode,
          &Object,
          0LL);
  v13 = (char *)Object;
  v11 = v12;
  if ( v12 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)Object, 1, 0) )
    {
      v11 = -1073741584;
    }
    else
    {
      v11 = IoSetIoCompletionEx(
              IoCompletion,
              KeyContext,
              ApcContext,
              IoStatus,
              IoStatusInformation,
              0,
              (PIO_MINI_COMPLETION_PACKET_USER)(v13 + 8));
      if ( v11 >= 0 )
      {
        goto LABEL_5;
      }
      *(_DWORD *)Object = 0;
    }
    if ( v13 )
    {
      ObfDereferenceObject(v13);
    }
  }
LABEL_5:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return v11;
}
