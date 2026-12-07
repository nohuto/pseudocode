/*
 * XREFs of AcpiNotifyCallback
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

void __fastcall AcpiNotifyCallback(__int64 a1, int a2)
{
  _IO_WORKITEM *WorkItem; // rbx
  IO_WORKITEM_ROUTINE *v5; // rdx
  __int64 v6; // [rsp+28h] [rbp-20h]

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x51u,
        (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
    }
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0x52u,
      (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
      a2,
      *(_DWORD *)(a1 + 56));
  }
  switch ( a2 )
  {
    case 8:
      v5 = AcpiOSCNotifyWorker;
      goto LABEL_21;
    case 128:
      v5 = (IO_WORKITEM_ROUTINE *)&AcpiPStateNotifyWorker;
      goto LABEL_21;
    case 129:
      v5 = (IO_WORKITEM_ROUTINE *)&AcpiCStateNotifyWorker;
      goto LABEL_21;
    case 130:
      v5 = (IO_WORKITEM_ROUTINE *)&AcpiTStateNotifyWorker;
      goto LABEL_21;
    case 131:
      v5 = (IO_WORKITEM_ROUTINE *)AcpiCppcGuaranteedNotifyWorker;
      goto LABEL_21;
    case 133:
      v5 = (IO_WORKITEM_ROUTINE *)AcpiCppcHighestNotifyWorker;
LABEL_21:
      IoQueueWorkItem(WorkItem, v5, CriticalWorkQueue, WorkItem);
      return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v6) = a2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x53u,
      (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
      v6);
  }
  IoFreeWorkItem(WorkItem);
}
