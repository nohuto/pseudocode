/*
 * XREFs of Controller_AllocateIrqlTrackingArray
 * Callers:
 *     Controller_Create
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_P
 */

__int64 __fastcall Controller_AllocateIrqlTrackingArray(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  ULONG ActiveProcessorCount; // eax
  PVOID Pool2; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  LOBYTE(a2) = *(_QWORD *)(a1 + 1432) == 0LL;
  Debug_FreAssertMsg(
    "Controller_AllocateIrqlTrackingArray called without deallocating previous memory.",
    a2,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
    15595LL);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  *(_DWORD *)(a1 + 1440) = ActiveProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * ActiveProcessorCount, 'ICHX');
  *(_QWORD *)(a1 + 1432) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_P(*(PVOID *)(a1 + 72), v6, v7, 0x173u, v9);
    }
    return (unsigned int)-1073741670;
  }
  return v3;
}
