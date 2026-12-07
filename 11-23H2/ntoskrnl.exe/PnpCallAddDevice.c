/*
 * XREFs of PnpCallAddDevice
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeRevertToUserGroupAffinityThread
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qhzr1z_EtwWriteTransfer
 *     PnpEnableWatchdog
 *     PnpRecordBlackbox
 *     PnpSetDeviceAffinityThread
 *     PnpWatchdogEtwWrite
 *     PnpWatchdogTimerPause
 *     PpvUtilCallAddDevice
 *     WdtpCancelTimer
 */

__int64 __fastcall PnpCallAddDevice(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(struct _DRIVER_OBJECT *, struct _DEVICE_OBJECT *),
        int a4)
{
  int v8; // eax
  int v9; // r14d
  __int64 v10; // r8
  char *v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // r8
  void *v14; // rbx
  _QWORD v16[4]; // [rsp+40h] [rbp-78h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-58h] BYREF

  v16[0] = 0LL;
  PreviousAffinity = 0LL;
  if ( (byte_140C0E20B & 8) != 0 )
  {
    McTemplateK0qhzr1z_EtwWriteTransfer(
      *(_WORD *)(a2 + 56) >> 1,
      a2,
      (__int64)a3,
      a4,
      *(_WORD *)(a2 + 56) >> 1,
      *(_QWORD *)(a2 + 64),
      *(const wchar_t **)(a1 + 48));
  }
  v8 = PnpSetDeviceAffinityThread(*(_QWORD *)(a1 + 32), &PreviousAffinity);
  v16[1] = a1;
  v16[2] = a2;
  v9 = v8;
  v10 = *(_QWORD *)(a2 + 48);
  v16[3] = KeGetCurrentThread();
  v11 = PnpEnableWatchdog(4, (__int64)v16, (const UNICODE_STRING *)(v10 + 24));
  v12 = PpvUtilCallAddDevice(*(struct _DEVICE_OBJECT **)(a1 + 32), (struct _DRIVER_OBJECT *)a2, a3, a4 + 1);
  if ( v11 )
  {
    PnpWatchdogTimerPause(*((_QWORD *)v11 + 1));
    PnpRecordBlackbox(0LL, *((_DWORD *)v11 + 4));
    if ( v11[32] )
    {
      PnpWatchdogEtwWrite((__int64)v11, 1);
      if ( !v11[33] )
      {
        PnpWatchdogEtwWrite((__int64)v11, 3);
      }
    }
    v14 = (void *)*((_QWORD *)v11 + 1);
    WdtpCancelTimer((__int64)v14, 1);
    ExFreePoolWithTag(v14, 'TdWP');
  }
  if ( v9 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( (byte_140C0E20B & 8) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(
      MS_KernelPnP_Provider_Context,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceAdd_Stop,
      v13,
      v12);
  }
  return v12;
}
