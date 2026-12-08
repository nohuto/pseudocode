/*
 * XREFs of IopCopyCompleteReadRequest
 * Callers:
 *     IopCopyAbortCopyReadRequest
 *     IopCopyCompleteReadIrp
 * Callees:
 *     Feature_Servicing_CopyMoveFileEventObjectLeak__private_IsEnabledDeviceUsage
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopDropIrp
 *     IopUpdateIrpTransferCount
 *     KeSetEvent
 *     ObfDereferenceObject
 */

void __fastcall IopCopyCompleteReadRequest(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR *a4, __int64 a5)
{
  struct _KTHREAD *CurrentThread; // rbp
  IRP *v6; // rbx
  ULONG_PTR v7; // rdi
  unsigned __int64 v8; // rsi
  PKEVENT UserEvent; // rcx

  CurrentThread = KeGetCurrentThread();
  v6 = (IRP *)(a1 - 120);
  v7 = *a4;
  v8 = 0LL;
  if ( (*(_DWORD *)(*a4 + 80) & 0x4000000) == 0 )
  {
    KeSetEvent((PRKEVENT)(v7 + 152), 0, 0);
  }
  *(_DWORD *)(v7 + 56) = v6->IoStatus.Status;
  if ( _bittest((const signed __int32 *)&v6->Flags, 0xDu) )
  {
    v8 = v6->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
  }
  IopUpdateIrpTransferCount(v6, v8);
  if ( _bittest((const signed __int32 *)&v6->Flags, 0xDu) )
  {
    IopDequeueIrpFromFileObject(v6, v7);
  }
  else
  {
    v6->Tail.Overlay.Thread = CurrentThread;
    IopDequeueIrpFromThread(v6);
  }
  if ( !(unsigned int)Feature_Servicing_CopyMoveFileEventObjectLeak__private_IsEnabledDeviceUsage() )
  {
    goto LABEL_11;
  }
  UserEvent = v6->UserEvent;
  if ( UserEvent )
  {
    ObfDereferenceObject(UserEvent);
LABEL_11:
    v6->UserEvent = 0LL;
  }
  IopDropIrp(v6, v7);
}
