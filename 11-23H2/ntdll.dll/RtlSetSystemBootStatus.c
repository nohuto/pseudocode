/*
 * XREFs of RtlSetSystemBootStatus
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSystemBootStatusRequest
 */

NTSTATUS RtlSetSystemBootStatus(RTL_BSD_ITEM_TYPE BootStatusInformationClass, PVOID DataBuffer, ULONG DataLength)
{
  void *v3; // r9
  RTL_BSD_ITEM_TYPE v5; // [rsp+20h] [rbp-28h] BYREF
  PVOID v6; // [rsp+28h] [rbp-20h]
  ULONG v7; // [rsp+30h] [rbp-18h]

  v7 = DataLength;
  v5 = BootStatusInformationClass;
  v6 = DataBuffer;
  return RtlpSystemBootStatusRequest(32, (__int64)&v5, 1u, v3);
}
