/*
 * XREFs of DpiRequestIoPowerState
 * Callers:
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleStopDevice
 *     DpiFdoInitializeFdo
 *     DpiFdoResetFdo
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     ?DpiInsertEntryToPowerActionQueue@@YAXPEAU_FDO_CONTEXT@@PEAU_DPI_POWER_ACTION@@@Z
 *     memset
 */

__int64 __fastcall DpiRequestIoPowerState(PDEVICE_OBJECT a1, LONG a2, __int64 a3, int a4)
{
  char *DeviceExtension; // rsi
  NTSTATUS v7; // ebx
  _KEVENT v9[4]; // [rsp+30h] [rbp-68h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  memset(v9, 0, 0x58uLL);
  v9[1].Header.WaitListHead.Flink = 0LL;
  v9[3].Header.WaitListHead.Flink = 0LL;
  v9[0].Header.WaitListHead.Blink = (_LIST_ENTRY *)0xB74727044LL;
  v9[1].Header.Lock = a2;
  LODWORD(v9[1].Header.WaitListHead.Blink) = a4;
  KeInitializeEvent(&v9[2], SynchronizationEvent, 0);
  _InterlockedIncrement((volatile signed __int32 *)DeviceExtension + 1076);
  DpiInsertEntryToPowerActionQueue((KSPIN_LOCK *)DeviceExtension, (struct _DPI_POWER_ACTION *)v9);
  KeSetEvent((PRKEVENT)(DeviceExtension + 3952), 0, 0);
  if ( a2 == 7 )
  {
    v7 = KeWaitForSingleObject(*((PVOID *)DeviceExtension + 493), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*((PVOID *)DeviceExtension + 493));
  }
  else
  {
    v7 = KeWaitForSingleObject(&v9[2], Executive, 0, 0, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 1076);
  if ( v7 )
  {
    WdLogSingleEntry1(2LL, v7);
  }
  else
  {
    return (unsigned int)v9[3].Header.Lock;
  }
  return (unsigned int)v7;
}
