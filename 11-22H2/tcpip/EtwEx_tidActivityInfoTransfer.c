/*
 * XREFs of EtwEx_tidActivityInfoTransfer @ 0x1C013BC00
 * Callers:
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 *     WfpTransferActivityGuid @ 0x1C01D9A7C (WfpTransferActivityGuid.c)
 *     WfpTransferActivityId @ 0x1C01D9AB0 (WfpTransferActivityId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfoTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-48h] BYREF
  _QWORD UserData[4]; // [rsp+40h] [rbp-38h] BYREF

  EventDescriptor = (EVENT_DESCRIPTOR)ActivityTransfer;
  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWriteTransfer(Microsoft_Windows_Networking_CorrelationHandle, &EventDescriptor, a3, a4, 0, 0LL);
  UserData[1] = 16LL;
  UserData[0] = &Microsoft_Windows_Networking_ProviderId;
  UserData[2] = &a7;
  UserData[3] = 4LL;
  return EtwWriteTransfer(
           Microsoft_Windows_Networking_CorrelationHandle,
           &EventDescriptor,
           a3,
           a4,
           2u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
