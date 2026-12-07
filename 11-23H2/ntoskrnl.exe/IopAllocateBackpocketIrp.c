/*
 * XREFs of IopAllocateBackpocketIrp
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IoSynchronousPageWriteEx
 * Callees:
 *     IoInitializeIrp
 *     IopAllocateIrpExReturn
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 *     KeBugCheckEx
 *     KeWaitForSingleObject
 */

IRP *__fastcall IopAllocateBackpocketIrp(__int64 a1, char a2, char a3)
{
  __int16 v3; // di
  struct _KTHREAD *CurrentThread; // rax
  IRP *result; // rax
  PIRP v7; // rbx
  LARGE_INTEGER v8; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+20h] BYREF

  v3 = a2;
  if ( a2 > byte_140C5DCC0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( !a3 )
  {
    if ( (struct _KTHREAD *)qword_140C5DC98 != CurrentThread )
    {
      v8.QuadPart = -300000000LL;
      while ( _InterlockedExchange(&dword_140C5DC90, 1) == 1 )
      {
        if ( KeWaitForSingleObject(&stru_140C5DCA0, Executive, 0, 0, &v8) == STATUS_TIMEOUT )
        {
          result = IopAllocateIrpExReturn(a1, v3, 0);
          if ( result )
          {
            return result;
          }
        }
      }
      v7 = qword_140C5DC88;
      IoInitializeIrp(qword_140C5DC88, 72 * v3 + 352, v3 + 2);
      v7->AllocationFlags = 33;
      qword_140C5DC98 = (__int64)KeGetCurrentThread();
      goto LABEL_9;
    }
    v7 = qword_140C5DCB8;
    if ( qword_140C5DCB8 )
    {
LABEL_19:
      qword_140C5DCB8 = *(PIRP *)&qword_140C5DCB8->Type;
      IoInitializeIrp(v7, 72 * a2 + 352, a2 + 2);
      v7->Tail.Overlay.CurrentStackLocation -= 2;
      *((_QWORD *)&v7->Tail.CompletionKey + 10) = v7->Tail.Overlay.CurrentStackLocation;
      v7->AllocationFlags = 33;
      goto LABEL_20;
    }
    return 0LL;
  }
  if ( (struct _KTHREAD *)qword_140C5DC68 == CurrentThread )
  {
    v7 = qword_140C5DCB8;
    if ( !qword_140C5DCB8 )
    {
      KeBugCheckEx(0x11Eu, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_19;
  }
  Timeout.QuadPart = -300000000LL;
  while ( _InterlockedExchange(&dword_140C5DC60, 1) == 1 )
  {
    if ( KeWaitForSingleObject(&word_140C5DC70, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
    {
      result = IopAllocateIrpExReturn(a1, v3, 0);
      if ( result )
      {
        return result;
      }
    }
  }
  v7 = Irp;
  IoInitializeIrp(Irp, 72 * v3 + 352, v3 + 2);
  v7->AllocationFlags = 33;
  qword_140C5DC68 = (__int64)KeGetCurrentThread();
LABEL_9:
  v7->Tail.Overlay.CurrentStackLocation -= 2;
  *((_QWORD *)&v7->Tail.CompletionKey + 10) = v7->Tail.Overlay.CurrentStackLocation;
LABEL_20:
  v7->StackCount -= 2;
  v7->CurrentLocation -= 2;
  if ( IopIsActivityTracingEnabled() )
  {
    IopInitActivityIdIrp(v7);
  }
  return v7;
}
