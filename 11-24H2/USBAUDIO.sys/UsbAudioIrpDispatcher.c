/*
 * XREFs of UsbAudioIrpDispatcher
 * Callers:
 *     <none>
 * Callees:
 *     IsSidebandIrp
 *     SidebandDispatchIrp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

NTSTATUS __fastcall UsbAudioIrpDispatcher(PDEVICE_OBJECT FunctionalDeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PKSDEVICE DeviceForDeviceObject; // rax
  char *Context; // rbp
  char v8; // dl
  char v9; // dl
  __int64 v10; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  DeviceForDeviceObject = KsGetDeviceForDeviceObject(FunctionalDeviceObject);
  if ( DeviceForDeviceObject )
  {
    Context = (char *)DeviceForDeviceObject->Context;
    if ( (unsigned int)IsSidebandIrp(FunctionalDeviceObject, (__int64)Irp) )
    {
      return SidebandDispatchIrp(FunctionalDeviceObject, Irp);
    }
    else
    {
      if ( CurrentStackLocation->MajorFunction == 27 && CurrentStackLocation->MinorFunction == 20 )
      {
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)Timeout,
            9u,
            0x2Du,
            (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
        }
        KeWaitForSingleObject(Context + 760, Executive, 0, 0, 0LL);
        v10 = *((unsigned int *)Context + 248);
        if ( (_DWORD)v10 )
        {
          Irp->IoStatus.Information = v10 | LODWORD(Irp->IoStatus.Information);
        }
        KeReleaseMutex((PRKMUTEX)(Context + 760), 0);
      }
      return KsDispatchIrp(FunctionalDeviceObject, Irp);
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeout,
        9u,
        0x2Cu,
        (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
    }
    return STATUS_INVALID_PARAMETER;
  }
}
