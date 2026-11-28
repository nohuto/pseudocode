/*
 * XREFs of HidpGetDeviceDescriptor @ 0x1C0035CAC
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x1C00321B4 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     TraceLoggingIrpIoctlFailed @ 0x1C0018958 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019F9C (TraceLoggingIoAllocateIrpFailed.c)
 *     GetHIDRawReportDescriptor @ 0x1C0035A90 (GetHIDRawReportDescriptor.c)
 *     HidpCallDriverSynchronous @ 0x1C0038EF0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetDeviceDescriptor(char *a1)
{
  char *v1; // rbx
  PIRP Irp; // rax
  _IRP *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v6; // rcx
  __int64 v7; // rcx
  unsigned int HIDRawReportDescriptor; // ebx
  const char *v10; // r8
  __int64 v11; // rdx

  v1 = a1 + 92;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)a1 + 76LL), 0);
  v4 = Irp;
  if ( !Irp )
  {
    HIDRawReportDescriptor = -1073741670;
    TraceLoggingIoAllocateIrpFailed();
    return HIDRawReportDescriptor;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720899;
  Irp->UserBuffer = v1;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
  CurrentStackLocation[-1].Parameters.Read.Length = 9;
  if ( (unsigned int)HidpCallDriverSynchronous(*(_QWORD *)a1, Irp) )
    goto LABEL_9;
  if ( v4->IoStatus.Information != 9 )
  {
    v10 = "Returned size invalid";
    v11 = 720899LL;
    v7 = (__int64)a1;
    goto LABEL_12;
  }
  v6 = v4->Tail.Overlay.CurrentStackLocation;
  v6[-1].Parameters.Read.ByteOffset.LowPart = 720935;
  v4->UserBuffer = a1 + 104;
  v6[-1].Parameters.Read.Length = 32;
  if ( (int)HidpCallDriverSynchronous(*(_QWORD *)a1, v4) < 0 )
  {
LABEL_9:
    HIDRawReportDescriptor = -1073741668;
    goto LABEL_7;
  }
  v7 = (__int64)a1;
  if ( v1[6] != 34 )
  {
    v10 = "Returned non-report descriptor";
    v11 = 720935LL;
LABEL_12:
    HIDRawReportDescriptor = -1073741668;
    TraceLoggingIrpIoctlFailed(v7, v11, (__int64)v10);
    goto LABEL_7;
  }
  HIDRawReportDescriptor = GetHIDRawReportDescriptor((__int64)a1, v4, *(unsigned __int16 *)(v1 + 7));
LABEL_7:
  IoFreeIrp(v4);
  return HIDRawReportDescriptor;
}
