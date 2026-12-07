/*
 * XREFs of GetZoneIndexFromUnitAndLba
 * Callers:
 *     IsZonedWriteRequest
 *     RaidStartIoPacket
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 *     RiNormalizeDeviceQueue
 * Callees:
 *     GetZoneCountFromUnit
 *     McTemplateK0sssxiqxqq_EtwWriteTransfer
 */

unsigned __int64 __fastcall GetZoneIndexFromUnitAndLba(__int64 a1, ULONG_PTR a2)
{
  char ZoneCountFromUnit; // al
  __int64 v5; // r8
  char v6; // al

  if ( a2 > *(_QWORD *)(a1 + 3376) )
  {
    ZoneCountFromUnit = GetZoneCountFromUnit(a1);
    ++*(_DWORD *)(a1 + 3388);
    v6 = ZoneCountFromUnit - 1;
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_1C0093A04 & 4) != 0 )
      {
        McTemplateK0sssxiqxqq_EtwWriteTransfer(
          a1 + 186,
          a1 + 169,
          v5,
          (const char *)(a1 + 160),
          (const char *)(a1 + 169),
          (const char *)(a1 + 186),
          a2,
          *(_QWORD *)(a1 + 3376),
          *(_DWORD *)(a1 + 868),
          *(_QWORD *)(a1 + 3328),
          *(_DWORD *)(a1 + 3384),
          v6);
      }
    }
    KeBugCheckEx(0x2Cu, 0x141BuLL, a2, *(_QWORD *)(a1 + 3376), 0LL);
  }
  return a2 * *(unsigned int *)(a1 + 868) / *(_QWORD *)(a1 + 3328);
}
