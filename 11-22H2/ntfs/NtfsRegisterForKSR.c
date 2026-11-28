/*
 * XREFs of NtfsRegisterForKSR @ 0x1C024B2C4
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetCriticalVolumeDeviceObject @ 0x1C024A360 (NtfsGetCriticalVolumeDeviceObject.c)
 */

__int64 __fastcall NtfsRegisterForKSR(PDRIVER_OBJECT DriverObject, _QWORD *Context, PVOID *NotificationEntry)
{
  PDEVICE_OBJECT v6; // rsi
  unsigned __int32 FirmwareInformation; // ebx
  PDEVICE_OBJECT CriticalVolumeDeviceObject; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  v6 = 0LL;
  FirmwareInformation = KsrGetFirmwareInformation(&v13);
  if ( !NtfsStatusDebugFlags )
    goto LABEL_13;
  if ( FirmwareInformation == 294 || !FirmwareInformation || FirmwareInformation - 298 <= 1 )
    goto LABEL_14;
  if ( FirmwareInformation >= 0xFFFFFFED )
    goto LABEL_13;
  if ( FirmwareInformation == -1073741802 || FirmwareInformation == -2147483642 || FirmwareInformation == -1073741807 )
    return FirmwareInformation;
  if ( FirmwareInformation != 259 )
  {
    if ( FirmwareInformation == -2147483643 || FirmwareInformation == -1073741608 )
      return FirmwareInformation;
    NtfsStatusTraceAndDebugInternal(0LL, FirmwareInformation, 0x440341u);
LABEL_13:
    if ( (FirmwareInformation & 0x80000000) != 0 )
      return FirmwareInformation;
  }
LABEL_14:
  if ( !Context )
  {
    CriticalVolumeDeviceObject = NtfsGetCriticalVolumeDeviceObject(DriverObject);
    v6 = CriticalVolumeDeviceObject;
    if ( !CriticalVolumeDeviceObject )
    {
      FirmwareInformation = -1073741810;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000E, 0x44034Bu);
      return FirmwareInformation;
    }
    Context = (_QWORD *)((char *)CriticalVolumeDeviceObject + 384);
    if ( CriticalVolumeDeviceObject == (PDEVICE_OBJECT)-384LL )
      goto LABEL_34;
  }
  v9 = Context[31];
  if ( !v9
    || (v10 = *(_QWORD *)(v9 + 16)) == 0
    || (*((_DWORD *)Context + 1) & 0x801) != 1
    || (*(_DWORD *)(v10 + 48) & 0x400000) == 0 )
  {
LABEL_34:
    FirmwareInformation = -1073741810;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v11 = 4457304;
    goto LABEL_36;
  }
  FirmwareInformation = IoRegisterPlugPlayNotification(
                          (IO_NOTIFICATION_EVENT_CATEGORY)4,
                          0,
                          0LL,
                          DriverObject,
                          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutineForKSR,
                          Context,
                          NotificationEntry);
  if ( NtfsStatusDebugFlags
    && FirmwareInformation != 294
    && FirmwareInformation
    && FirmwareInformation - 298 > 1
    && FirmwareInformation < 0xFFFFFFED
    && FirmwareInformation != -1073741608
    && FirmwareInformation != -1073741802
    && FirmwareInformation != -1073741807
    && FirmwareInformation + 2147483643 > 1
    && FirmwareInformation != 259 )
  {
    v11 = 4457315;
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, FirmwareInformation, v11);
  }
LABEL_37:
  if ( v6 )
    ObfDereferenceObject(v6);
  return FirmwareInformation;
}
