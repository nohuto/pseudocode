/*
 * XREFs of ACPIDispatchWmiLog
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIWmiEnableLog
 *     ACPIWmiRegisterGuids
 */

__int64 __fastcall ACPIDispatchWmiLog(ULONG_PTR BugCheckParameter3, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int v5; // edi
  unsigned int LowPart; // edx
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rcx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( BugCheckParameter3 != CurrentStackLocation->Parameters.WMI.ProviderId )
  {
    return ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 4u:
      v5 = ACPIWmiEnableLog(
             (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters,
             CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
             (__int64)CurrentStackLocation,
             BugCheckParameter3);
      Irp->IoStatus.Status = v5;
      goto LABEL_12;
    case 5u:
      v5 = 0;
      _InterlockedExchange(&ACPIWmiTraceEnable, 0);
      ACPIWmiLoggerHandle = 0LL;
      Irp->IoStatus.Status = 0;
LABEL_12:
      IofCompleteRequest(Irp, 0);
      return (unsigned int)v5;
    case 8u:
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v8 = 0;
      v5 = ACPIWmiRegisterGuids(Parameters, LowPart, &v8);
      if ( v5 >= 0 )
      {
        Irp->IoStatus.Information = v8;
      }
      Irp->IoStatus.Status = v5;
      goto LABEL_12;
  }
  return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
}
