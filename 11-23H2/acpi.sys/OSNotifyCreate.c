/*
 * XREFs of OSNotifyCreate
 * Callers:
 *     <none>
 * Callees:
 *     OSNotifyCreateDevice
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreatePowerResource
 *     OSNotifyCreateProcessor
 *     OSNotifyCreateThermalZone
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qsL
 */

__int64 __fastcall OSNotifyCreate(int a1, volatile signed __int32 *a2)
{
  KIRQL v4; // si
  int v5; // ebx
  int Device; // eax
  __int64 v7; // rdx

  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  switch ( a1 )
  {
    case 6:
      Device = OSNotifyCreateDevice((__int64)a2, 0LL);
      goto LABEL_14;
    case 10:
      Device = OSNotifyCreateOperationRegion((__int64)a2);
      goto LABEL_14;
    case 11:
      Device = OSNotifyCreatePowerResource(a2);
      goto LABEL_14;
    case 12:
      Device = OSNotifyCreateProcessor(a2, 0LL);
      goto LABEL_14;
    case 13:
      Device = OSNotifyCreateThermalZone(a2, 0LL);
LABEL_14:
      v5 = Device;
      goto LABEL_15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
      a1);
  }
  v5 = 0;
LABEL_15:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_1C006FA40) = *(_DWORD *)(*(_QWORD *)a2 + 40LL);
    byte_1C006FA44 = 0;
    WPP_RECORDER_SF_qsL(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      6u,
      0xBu,
      (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
      a2,
      &dword_1C006FA40,
      v5);
  }
  return 0LL;
}
