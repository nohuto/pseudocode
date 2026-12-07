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

void __fastcall IopCopyCompleteReadRequest(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR *a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  IRP *v5; // rbx
  ULONG_PTR v6; // rdi
  unsigned __int64 v7; // rsi
  PKEVENT UserEvent; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = (IRP *)(a1 - 120);
  v6 = *a4;
  v7 = 0LL;
  if ( (*(_DWORD *)(*a4 + 80) & 0x4000000) == 0 )
  {
    KeSetEvent((PRKEVENT)(v6 + 152), 0, 0);
  }
  *(_DWORD *)(v6 + 56) = v5->IoStatus.Status;
  if ( _bittest((const signed __int32 *)&v5->Flags, 0xDu) )
  {
    v7 = v5->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
  }
  IopUpdateIrpTransferCount((__int64)v5, v7);
  if ( _bittest((const signed __int32 *)&v5->Flags, 0xDu) )
  {
    IopDequeueIrpFromFileObject((__int64)v5, v6);
  }
  else
  {
    v5->Tail.Overlay.Thread = CurrentThread;
    IopDequeueIrpFromThread(v5);
  }
  if ( !(unsigned int)Feature_Servicing_CopyMoveFileEventObjectLeak__private_IsEnabledDeviceUsage() )
  {
    goto LABEL_11;
  }
  UserEvent = v5->UserEvent;
  if ( UserEvent )
  {
    ObfDereferenceObject(UserEvent);
LABEL_11:
    v5->UserEvent = 0LL;
  }
  IopDropIrp(v5, v6);
}
