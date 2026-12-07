/*
 * XREFs of RtlSetSystemBootStatus
 * Callers:
 *     PoInitSystem
 *     PopRecordLongPowerButtonPressDetected
 *     PopWriteBsdPoInfo
 * Callees:
 *     RtlpSystemBootStatusRequest
 */

NTSTATUS RtlSetSystemBootStatus(RTL_BSD_ITEM_TYPE BootStatusInformationClass, PVOID DataBuffer, ULONG DataLength)
{
  void *v3; // r9
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  PVOID v6; // [rsp+28h] [rbp-20h]
  ULONG v7; // [rsp+30h] [rbp-18h]

  v5[0] = BootStatusInformationClass;
  v5[1] = 0;
  v6 = DataBuffer;
  v7 = DataLength;
  return RtlpSystemBootStatusRequest(32, (__int64)v5, 1u, v3);
}
