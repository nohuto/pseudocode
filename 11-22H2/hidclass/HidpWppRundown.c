/*
 * XREFs of HidpWppRundown @ 0x1C00112E8
 * Callers:
 *     HidClassEtwEnableCallback @ 0x1C0010E48 (HidClassEtwEnableCallback.c)
 *     HidClassWppEnableCallback @ 0x1C001B1F4 (HidClassWppEnableCallback.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0018484 (WPP_RECORDER_SF_d.c)
 */

void HidpWppRundown()
{
  KIRQL v0; // al
  __int64 v1; // rdx
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // rbx
  char v5; // di
  KIRQL v6; // si
  int v7; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
      4,
      1,
      82,
      (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids);
  v0 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v4 = allFdoExtensions;
  v5 = 0;
  v6 = v0;
  while ( v4 )
  {
    HidpWppDumpFdo(v4, v1, v2, v3);
    v4 = *(_QWORD *)(v4 + 496);
    ++v5;
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
      v7,
      1,
      83,
      (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
      v5);
  }
}
