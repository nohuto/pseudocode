/*
 * XREFs of HidpFdoRemoveDevice @ 0x1C0032B00
 * Callers:
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     HidpWaitForSignal @ 0x1C000F1CC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F3F8 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00137A0 (HidpFdoUpdateOpenCounts.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     DestroyPingPongs @ 0x1C001A4F4 (DestroyPingPongs.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x1C001C280 (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C0020E24 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021F24 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00228D4 (HidpFdoDrainDevicePresenceNotifications.c)
 *     DerefDriverExt @ 0x1C00342C8 (DerefDriverExt.c)
 *     HidpCleanUpFdo @ 0x1C003A550 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpFdoRemoveDevice(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  void *v5; // rcx
  char v6; // al
  int v7; // edx
  _IRP *v8; // rcx
  unsigned int v9; // ebx
  int updated; // edx
  __int64 v11; // rcx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 640);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 640), (PVOID)a2, File, 1u, 0x20u);
  HidpUnregisterSleepstudyBlockerReasons((_QWORD *)a1);
  v5 = *(void **)(a1 + 616);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 616) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v7,
        2,
        41,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        *(_QWORD *)a1,
        v6);
    }
  }
  if ( *(_QWORD *)(a1 + 632) )
  {
    ExUnsubscribeWnfStateChange();
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  KeClearEvent((PRKEVENT)(a1 + 1832));
  HIDSM_AddHidsmEvent(a1, 2003);
  HidpWaitForSignal((PVOID)(a1 + 1832), "Remove Device", (_QWORD *)a1);
  DestroyPingPongs(a1);
  HidpFdoDrainDeviceResetNotifications(a1);
  HidpFdoDrainDevicePresenceNotifications(a1);
  IoReleaseRemoveLockAndWaitEx(v2, (PVOID)a2, 0x20u);
  HidpFdoUnRegisterWithPoFx(a1);
  v8 = *(_IRP **)(a1 + 432);
  if ( v8 && v8 != MmBadPointer )
  {
    IoFreeIrp(v8);
    *(_QWORD *)(a1 + 432) = MmBadPointer;
  }
  *(_DWORD *)(a2 + 48) = 0;
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v9 = HidpCallDriver(*(_QWORD *)a1, a2);
  DerefDriverExt(**(_QWORD **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = MmBadPointer;
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 - 24));
  updated = HidpFdoUpdateOpenCounts(a1, 0LL, 0LL, 0LL, 0, 0);
  if ( updated )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v11,
      updated,
      *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
      (__int64)"FDO OpenCount > 0 after IRP_MN_REMOVE_DEVICE");
  else
    HidpCleanUpFdo(a1);
  return v9;
}
