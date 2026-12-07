/*
 * XREFs of NotifyHandler
 * Callers:
 *     AcpiNativeNotifyEventHandler
 * Callees:
 *     DispatchNotification
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceEject
 *     OSNotifyDeviceEnum
 *     OSNotifyDeviceWake
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall NotifyHandler(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  int v5; // esi
  __int64 v6; // rdi
  KIRQL v7; // al
  __int64 v8; // r8

  v5 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      2u,
      0xAu,
      (LPGUID)&WPP_e371268d4ba533618df9ec56b8c4a796_Traceguids,
      (_DWORD)a3,
      a2,
      *(unsigned __int16 *)(*a3 + 66));
  }
  if ( v5 )
  {
    switch ( v5 )
    {
      case 1:
        OSNotifyDeviceCheck(a3);
        break;
      case 2:
        OSNotifyDeviceWake(a3);
        break;
      case 3:
        OSNotifyDeviceEject((__int64)a3, a2, (__int64)a3, a4);
        break;
    }
  }
  else
  {
    OSNotifyDeviceEnum((volatile signed __int32 *)a3);
  }
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v8 = *(_QWORD *)(*a3 + 104);
  if ( v8 && *(_DWORD *)(v8 + 16) == 1599293264 )
  {
    v6 = v8 + 376;
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  if ( v6 )
  {
    DispatchNotification(v6 - 376, v5);
  }
  return 0LL;
}
