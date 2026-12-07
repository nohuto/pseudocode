/*
 * XREFs of Controller_AllocateIrqlTrackingArray
 * Callers:
 *     Controller_Create
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     WPP_RECORDER_SF_P
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Controller_AllocateIrqlTrackingArray(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  ULONG ActiveProcessorCount; // eax
  PVOID Pool2; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-28h]

  v4 = 0;
  if ( *(_QWORD *)(a1 + 864) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v11,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        80,
        "Controller_AllocateIrqlTrackingArray called without deallocating previous memory.");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  *(_DWORD *)(a1 + 872) = ActiveProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * ActiveProcessorCount, 'ICHX');
  *(_QWORD *)(a1 + 864) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_P(*(PVOID *)(a1 + 72), v8, v9, 0x142u, v11);
    }
    return (unsigned int)-1073741670;
  }
  return v4;
}
