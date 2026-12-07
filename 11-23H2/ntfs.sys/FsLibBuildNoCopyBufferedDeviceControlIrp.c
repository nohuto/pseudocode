/*
 * XREFs of FsLibBuildNoCopyBufferedDeviceControlIrp
 * Callers:
 *     FsLibIssueDeviceIoControl
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall FsLibBuildNoCopyBufferedDeviceControlIrp(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        ULONG a4,
        ULONG a5,
        PIRP *a6,
        __int64 a7)
{
  PIRP Irp; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  PETHREAD *p_Thread; // r14
  ULONG v12; // eax
  _IRP *v13; // rax
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+38h] [rbp-40h] BYREF

  Irp = *a6;
  if ( *a6 )
  {
    if ( !a7 )
    {
      return 3221225485LL;
    }
  }
  else
  {
    Irp = IoAllocateIrp(a2->StackSize, 0);
    if ( !Irp )
    {
      return 3221225626LL;
    }
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  p_Thread = &Irp->Tail.Overlay.Thread;
  v12 = a5;
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].Parameters.Read.Length = a5;
  CurrentStackLocation[-1].Parameters.Create.Options = a4;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
  if ( *a6 )
  {
    *(_DWORD *)a7 = Irp->Flags;
    *(_QWORD *)(a7 + 8) = Irp->AssociatedIrp.MasterIrp;
    *(_QWORD *)(a7 + 16) = Irp->UserBuffer;
    *(_QWORD *)(a7 + 24) = Irp->MdlAddress;
    *(_QWORD *)(a7 + 32) = *p_Thread;
    *(_DWORD *)(a7 + 40) = IoGetIoPriorityHint(Irp);
    v12 = a5;
  }
  Irp->Flags = 0;
  Irp->UserBuffer = 0LL;
  Irp->MdlAddress = 0LL;
  if ( a4 || v12 )
  {
    v13 = a3;
  }
  else
  {
    v13 = 0LL;
  }
  Irp->AssociatedIrp.MasterIrp = v13;
  *p_Thread = KeGetCurrentThread();
  PriorityInfo.PagePriority = 0;
  PriorityInfo.Size = 16;
  PriorityInfo.ThreadPriority = 0xFFFF;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(Irp, 0LL, *p_Thread, &PriorityInfo) >= 0 )
  {
    IoSetIoPriorityHint(Irp, PriorityInfo.IoPriority);
  }
  CurrentStackLocation[-1].DeviceObject = a2;
  if ( !*a6 )
  {
    *a6 = Irp;
  }
  return 0LL;
}
