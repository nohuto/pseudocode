/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x1C002B91C
 * Callers:
 *     NtfsDismountVolume @ 0x1C0179E04 (NtfsDismountVolume.c)
 *     NtfsEtwEnableCallback @ 0x1C01C24E8 (NtfsEtwEnableCallback.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
}
