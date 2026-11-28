/*
 * XREFs of PoCallbackIdleSetDx @ 0x1C0008170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_L @ 0x1C00088E0 (WPP_RECORDER_SF_L.c)
 */

void __fastcall PoCallbackIdleSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _KEVENT *Context)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_L(
      *((_QWORD *)DeviceObject->DeviceExtension + 172),
      4,
      3,
      36,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      PowerState.SystemState);
  KeSetEvent(Context, 0, 0);
}
