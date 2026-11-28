/*
 * XREFs of CollectionPowerRequestCompletion @ 0x1C0005540
 * Callers:
 *     <none>
 * Callees:
 *     HidpCheckRemoteWakeEnabled @ 0x1C0016D14 (HidpCheckRemoteWakeEnabled.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0039308 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall CollectionPowerRequestCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *DeviceExtension; // rdi
  int v8; // ebx
  __int64 v9; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      58,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v8 = *(_DWORD *)(Context[23] + 24LL);
  *((_DWORD *)Context + 12) = IoStatus->Status;
  PoStartNextPowerIrp((PIRP)Context);
  IofCompleteRequest((PIRP)Context, 0);
  if ( v8 == 1 && !DeviceExtension[288] )
  {
    v9 = *((_QWORD *)DeviceExtension + 12);
    if ( *(int *)(v9 + 376) > 1
      && *(int *)(v9 + 372) > 1
      && !_InterlockedCompareExchange64((volatile signed __int64 *)DeviceExtension + 16, 0LL, 0LL)
      && (unsigned __int8)HidpCheckRemoteWakeEnabled(DeviceExtension + 32) )
    {
      HidpCreateRemoteWakeIrp(DeviceExtension + 32);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        59,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
}
