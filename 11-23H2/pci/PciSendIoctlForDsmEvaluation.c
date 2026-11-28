/*
 * XREFs of PciSendIoctlForDsmEvaluation @ 0x1C007D690
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C004AAAC (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0052360 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C00525EC (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C007C47C (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C007C6D4 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C007C950 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C007CBA0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C007CD80 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctlForDsmEvaluation(
        _DEVICE_OBJECT *a1,
        void *a2,
        ULONG a3,
        void *a4,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rbp
  _IRP *v9; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(
         0x32C004u,
         AttachedDeviceReference,
         a2,
         a3,
         a4,
         OutputBufferLength,
         0,
         &Event,
         &IoStatusBlock);
  if ( v9 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v9);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return Status;
}
