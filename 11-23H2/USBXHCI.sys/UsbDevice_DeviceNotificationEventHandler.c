/*
 * XREFs of UsbDevice_DeviceNotificationEventHandler
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_dqd
 */

char __fastcall UsbDevice_DeviceNotificationEventHandler(_QWORD *a1, _DWORD *a2)
{
  char result; // al
  unsigned __int8 *v4; // rbx
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+38h] [rbp-10h]

  result = *a2 & 0xF0;
  if ( result == 16 )
  {
    v4 = (unsigned __int8 *)a2 + 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = *v4;
      *(_DWORD *)v5 = *((unsigned __int8 *)a1 + 135);
      WPP_RECORDER_SF_dqd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xCu,
        0x45u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(_DWORD *)v5,
        *a1,
        *(_DWORD *)v6);
    }
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))qword_1C0066828)(UcxDriverGlobals, *a1, *v4);
  }
  return result;
}
